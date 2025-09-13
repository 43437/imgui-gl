cmake_minimum_required(VERSION 3.10)

set(PROJ_NAME imgui-gl)
project(${PROJ_NAME})

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(IMGUI_ROOT ${CMAKE_CURRENT_LIST_DIR}/imgui)
set(SDL3_ROOT ${CMAKE_CURRENT_LIST_DIR}/SDL3-3.2.10)
set(BACKENDS_ROOT ${IMGUI_ROOT}/backends)

list(APPEND EXT_LIB_INC ${SDL3_ROOT}/include)
list(APPEND EXT_LIB_INC ${BACKENDS_ROOT})
list(APPEND EXT_LIB_INC ${IMGUI_ROOT})
list(APPEND EXT_LIB_INC ${CMAKE_CURRENT_LIST_DIR}/custom)

list(APPEND EXT_LIB_DIR ${SDL3_ROOT}/lib/x86)

list(APPEND EXT_LIB SDL3)

list(APPEND SRC_FILES ${BACKENDS_ROOT}/imgui_impl_opengl3.cpp)
list(APPEND SRC_FILES ${BACKENDS_ROOT}/imgui_impl_sdl3.cpp)

list(APPEND SRC_FILES ${IMGUI_ROOT}/imgui.cpp)
list(APPEND SRC_FILES ${IMGUI_ROOT}/imgui_draw.cpp)
list(APPEND SRC_FILES ${IMGUI_ROOT}/imgui_tables.cpp)
list(APPEND SRC_FILES ${IMGUI_ROOT}/imgui_widgets.cpp)

list(APPEND SRC_FILES ${CMAKE_CURRENT_LIST_DIR}/custom/customui.cpp)
list(APPEND SRC_FILES ${CMAKE_CURRENT_LIST_DIR}/custom/main.cpp)

link_directories(
	${EXT_LIB_DIR}
)

# 添加源文件
add_executable(${PROJ_NAME}
    ${SRC_FILES}
)

# 包含目录
target_include_directories(${PROJ_NAME} PRIVATE 
    ${EXT_LIB_INC}
)

# 链接库
target_link_libraries(${PROJ_NAME} PRIVATE
    ${EXT_LIB}
    opengl32
)

install(FILES ${SDL3_ROOT}/lib/x86/SDL3.dll DESTINATION ${CMAKE_CURRENT_LIST_DIR}/build/Debug)