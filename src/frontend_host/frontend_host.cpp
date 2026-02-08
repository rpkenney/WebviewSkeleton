#include "frontend_host.h"
#include "../bindings/bindings.h"

FrontendHost::FrontendHost()
    : w_(true, nullptr)
{
    setup_window();
    setup_bindings();
}

void FrontendHost::setup_window() {
    w_.set_title("Webview Starter");
    w_.set_size(800, 600, WEBVIEW_HINT_NONE);
    w_.navigate("file:///home/robert/dev/webview-hello/ui/index.html");
}

void FrontendHost::setup_bindings() {
    register_bindings(w_);
}

void FrontendHost::run() {
    w_.run();
}
