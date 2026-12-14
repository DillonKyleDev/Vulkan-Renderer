#include <memory>
#if defined(__INTELLISENSE__) || !defined(USE_CPP20_MODULES)
#	include <vulkan/vulkan_raii.hpp>
#else
import vulkan_hpp;
#endif

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include "glfw_guard.h"

constexpr uint32_t WIDTH = 800;
constexpr uint32_t HEIGHT = 600;

class Application
{
public:
    Application();
    void run();
    
private:
    void initWindow();
    void createInstance();
    void initVulkan();
    void cleanup();
    void mainLoop();

    GlfwGuard glfwGuard;
    GLFWwindow* window = nullptr;
    vk::raii::Context context;
    vk::raii::Instance instance = nullptr;
};