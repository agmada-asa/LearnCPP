set(FOUNDATION_EXAMPLES
    first_program
    variables
    input_output
    control_flow
    functions
    collections
    custom_types
    references_pointers
)

foreach(example IN LISTS FOUNDATION_EXAMPLES)
    add_executable(foundation_${example} examples/${example}.cpp)
    if(TARGET learncpp_project_options)
        target_link_libraries(foundation_${example} PRIVATE learncpp_project_options)
    endif()
endforeach()
