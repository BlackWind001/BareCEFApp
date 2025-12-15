#include <iostream>
#include "include/cef_app.h"
#include "include/wrapper/cef_library_loader.h"

int main(int argc, char* argv[]) {
  // Load the CEF framework at runtime (required on macOS)
  CefScopedLibraryLoader library_loader;
  if (!library_loader.LoadInMain()) {
    std::cerr << "ERROR: Failed to load CEF library" << std::endl;
    return 1;
  }
  std::cout << "SUCCESS: CefScopedLibraryLoader.LoadInMain()" << std::endl;

  // Initialize CEF
  CefMainArgs main_args(argc, argv);
  CefSettings settings;
  settings.no_sandbox = true;

  if (!CefInitialize(main_args, settings, nullptr, nullptr)) {
    std::cerr << "ERROR: CefInitialize failed (exit code: " 
              << CefGetExitCode() << ")" << std::endl;
    return CefGetExitCode();
  }
  std::cout << "SUCCESS: CefInitialize()" << std::endl;

  // Shut down CEF
  CefShutdown();
  std::cout << "SUCCESS: CefShutdown()" << std::endl;

  return 0;
}
