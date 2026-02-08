#pragma once

#include <webview/webview.h>

class FrontendHost {
public:
    FrontendHost();
    void run();

private:
    webview::webview w_;

    void setup_window();
    void setup_bindings();
};
