class BloggingPlatform {
private:
    vector<User> users;
    vector<Post> posts;
    User* currentUser = nullptr;
    int postCounter = 1;

public:
    void signUp(string username, string password) {
        for (auto &u : users) {
            if (u.username == username) {
                cout << "❌ Username already exists!\n";
                return;
            }
        }
        users.push_back({username, password});
        cout << "✅ User registered successfully!\n";
    }

    bool login(string username, string password) {
        for (auto &u : users) {
            if (u.username == username && u.password == password) {
                currentUser = &u;
                cout << "✅ Login successful! Welcome, " << username << ".\n";
                return true;
            }
        }
        cout << "❌ Invalid credentials!\n";
        return false;
    }

    void logout() {
        if (currentUser) {
            cout << "👋 Goodbye, " << currentUser->username << "!\n";
            currentUser = nullptr;
        }
    }

    void createPost(string title, string content) {
        if (!currentUser) {
            cout << "⚠️ Please login first!\n";
            return;
        }
        posts.push_back({postCounter++, currentUser->username, title, content, getCurrentTime()});
        cout << "📝 Post created successfully!\n";
    }

    void viewPosts() {
        if (posts.empty()) {
            cout << "📭 No posts available.\n";
            return;
        }
        for (auto &p : posts) {
            cout << "\nID: " << p.id 
                 << "\nAuthor: " << p.author 
                 << "\nTitle: " << p.title 
                 << "\nContent: " << p.content 
                 << "\nPosted on: " << p.timestamp 
                 << "\n----------------------\n";
        }
    }

    void editPost(int id, string newContent) {
        for (auto &p : posts) {
            if (p.id == id && p.author == currentUser->username) {
                p.content = newContent;
                cout << "✏️ Post updated!\n";
                return;
            }
        }
        cout << "❌ Post not found or you don’t have permission!\n";
    }

    void deletePost(int id) {
        for (auto it = posts.begin(); it != posts.end(); ++it) {
            if (it->id == id && it->author == currentUser->username) {
                posts.erase(it);
                cout << "🗑️ Post deleted!\n";
                return;
            }
        }
        cout << "❌ Post not found or you don’t have permission!\n";
    }

    void searchPosts(string keyword) {
        cout << "\n🔎 Search Results for \"" << keyword << "\":\n";
        for (auto &p : posts) {
            if (p.title.find(keyword) != string::npos || p.content.find(keyword) != string::npos) {
                cout << "ID: " << p.id << " | " << p.title << " by " << p.author << endl;
            }
        }
    }
};
