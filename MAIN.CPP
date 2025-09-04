int main() {
    BloggingPlatform platform;
    int choice;
    string user, pass, title, content, keyword;
    int postId;

    do {
        cout << "\n===== BLOGGING PLATFORM =====\n";
        cout << "1. Sign Up\n2. Login\n3. Logout\n4. Create Post\n5. View Posts\n";
        cout << "6. Edit Post\n7. Delete Post\n8. Search Posts\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1:
                cout << "Enter username: "; getline(cin, user);
                cout << "Enter password: "; getline(cin, pass);
                platform.signUp(user, pass);
                break;

            case 2:
                cout << "Enter username: "; getline(cin, user);
                cout << "Enter password: "; getline(cin, pass);
                platform.login(user, pass);
                break;

            case 3:
                platform.logout();
                break;

            case 4:
                cout << "Enter title: "; getline(cin, title);
                cout << "Enter content: "; getline(cin, content);
                platform.createPost(title, content);
                break;

            case 5:
                platform.viewPosts();
                break;

            case 6:
                cout << "Enter post ID: "; cin >> postId; cin.ignore();
                cout << "Enter new content: "; getline(cin, content);
                platform.editPost(postId, content);
                break;

            case 7:
                cout << "Enter post ID: "; cin >> postId;
                platform.deletePost(postId);
                break;

            case 8:
                cout << "Enter keyword: "; getline(cin, keyword);
                platform.searchPosts(keyword);
                break;
        }
    } while(choice != 0);

    return 0;
}
