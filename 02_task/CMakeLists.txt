set(SOURCES
        main.cpp
        # other .cpp files for the task
)

add_executable(task02 ${SOURCES})
target_include_directories(task02 PRIVATE .)