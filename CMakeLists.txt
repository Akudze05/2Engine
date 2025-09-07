cmake_minimum_required(VERSION 3.31)
project(TwoDEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Найти OpenGL
find_package(OpenGL REQUIRED)

# --- GLFW ---
if(NOT TARGET glfw::glfw)
    include(FetchContent)
    FetchContent_Declare(
        glfw
        GIT_REPOSITORY https://github.com/glfw/glfw.git
        GIT_TAG 3.3.8
    )
    FetchContent_MakeAvailable(glfw)
endif()

# --- Основное приложение: сначала собираем список исходников ---
file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.c")

# Добавляем glad.c вручную (после GLOB, чтобы не потерять)
list(APPEND SOURCES src/dependencies/glad/src/glad.c)

# Создаём исполняемый файл
add_executable(${PROJECT_NAME} ${SOURCES})

# --- Подключаем библиотеки ---
target_link_libraries(${PROJECT_NAME} PRIVATE
    OpenGL::GL
    glfw
#    stb
)

# --- Указываем пути для #include ---
target_include_directories(${PROJECT_NAME} PRIVATE
    src
    src/dependencies
    src/dependencies/glad/include  # Для glad.h и KHR
)
