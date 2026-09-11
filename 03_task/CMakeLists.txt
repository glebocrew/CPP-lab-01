set(SOURCES
        main.cpp
        # other .cpp files for the task
)

add_executable(task03 ${SOURCES})
target_include_directories(task03 PRIVATE .)