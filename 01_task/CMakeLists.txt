set(SOURCES
        main.cpp
        task1.h
        # other .cpp files for the task
)

add_executable(task01 ${SOURCES})
target_include_directories(task01 PRIVATE .)