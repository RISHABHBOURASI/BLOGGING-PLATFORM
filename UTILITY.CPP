string getCurrentTime() {
    time_t now = time(0);
    char* dt = ctime(&now);
    string t(dt);
    t.pop_back(); // remove newline
    return t;
}
