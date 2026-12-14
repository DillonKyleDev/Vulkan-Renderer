#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>


class Window
{
public:
    Window();
    void initWindow();
    void cleanupWindow();
}