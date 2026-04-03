cmake_minimum_required(VERSION 3.16)

project(desafio2-angel LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(desafio2-angel main.cpp
    huesped.h huesped.cpp
    Anfitrion.h
    Alojamiento.h
    Reservacion.h
    Reservacion.h
    Fecha.h
    Fecha.h
    Sistema.h
    Anfitrion.cpp
    Alojamiento.cpp
    Reservacion.cpp
    Fecha.cpp
    Sistema.cpp)

include(GNUInstallDirs)
install(TARGETS desafio2-angel
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
