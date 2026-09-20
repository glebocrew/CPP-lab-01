set(SOURCES
        main.cpp
        task1.h
        # other .cpp files for the task
)

add_executable(task05 ${SOURCES})
target_include_directories(task05 PRIVATE .)