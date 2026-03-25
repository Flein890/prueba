cmake_minimum_required(VERSION 3.16)

project(ej6REPASO LANGUAGES C)

add_executable(ej6REPASO main.c)

include(GNUInstallDirs)
install(TARGETS ej6REPASO
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
