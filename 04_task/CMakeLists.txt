set(SOURCES
        main.cpp
        # other .cpp files for the task
)

add_executable(task04 ${SOURCES})
target_include_directories(task04 PRIVATE .)