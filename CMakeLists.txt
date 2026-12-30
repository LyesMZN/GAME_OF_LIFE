cmake_minimum_required(VERSION 3.19)
project(GAME_OF_LIFE LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(GAME_OF_LIFE
    WIN32 MACOSX_BUNDLE
    src/main.cpp
    src/model/game.cpp
    src/model/grid.cpp
    src/view/mainwindow.cpp
    src/view/mainwindow.ui
    src/view/discs.cpp
    include/model/game.h
    include/model/grid.h
    include/view/mainwindow.h
    include/view/discs.h

)

target_include_directories(GAME_OF_LIFE PRIVATE include)

target_link_libraries(GAME_OF_LIFE
    PRIVATE
        Qt::Core
        Qt::Widgets
)

include(GNUInstallDirs)

install(TARGETS GAME_OF_LIFE
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET GAME_OF_LIFE
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})


