set(SOURCES
        main.cpp
        task1.h
        # other .cpp files for the task
)

add_executable(task04 ${SOURCES})
target_include_directories(task04 PRIVATE .)