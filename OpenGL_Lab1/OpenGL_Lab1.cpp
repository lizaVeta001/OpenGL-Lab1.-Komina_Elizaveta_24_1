#define GLEW_DLL
#define GLFW_DLL

#include <iostream>
#include "GL/glew.h"
#include "GLFW/glfw3.h"

int main() {
    // Инициализация GLFW
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW" << std::endl;
        return -1;
    }

    // Указание версии OpenGL 1.0
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);

    // Создание окна
    GLFWwindow* window = glfwCreateWindow(800, 600, "Variant 12 - Rectangle", NULL, NULL);
    if (!window) {
        std::cerr << "Failed to create window" << std::endl;
        glfwTerminate();
        return -1;
    }

    // Создание контекста
    glfwMakeContextCurrent(window);

    // Инициализация GLEW
    glewExperimental = GL_TRUE;
    GLenum ret = glewInit();
    if (ret != GLEW_OK) {
        std::cerr << "Failed to initialize GLEW: " << glewGetErrorString(ret) << std::endl;
        return -1;
    }

    // Вывод информации о версии
    std::cout << "Status: Using GLEW " << glewGetString(GLEW_VERSION) << std::endl;
    std::cout << "OpenGL version: " << glGetString(GL_VERSION) << std::endl;
    std::cout << "Renderer: " << glGetString(GL_RENDERER) << std::endl;

    // Цвет фона (белый)
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);

    // Основной цикл
    while (!glfwWindowShouldClose(window)) {
        // Очистка экрана
        glClear(GL_COLOR_BUFFER_BIT);

        // Отрисовка прямоугольника
        // Цвет фигуры: (0.2, 1.0, 1.0) - бирюзовый
        glColor3f(0.2f, 1.0f, 1.0f);

        glBegin(GL_QUADS);
        glVertex2f(-0.6f, -0.4f);  // нижняя левая
        glVertex2f(0.6f, -0.4f);   // нижняя правая
        glVertex2f(0.6f, 0.4f);    // верхняя правая
        glVertex2f(-0.6f, 0.4f);   // верхняя левая
        glEnd();

        // Смена буферов
        glfwSwapBuffers(window);

        // Обработка событий
        glfwPollEvents();
    }

    // Завершение работы
    glfwTerminate();
    return 0;
}