aux_source_directory(. SRC_LIST)
aux_source_directory(../server/module MODULE_LIST)

add_executable(ChatClient ${SRC_LIST} ${MODULE_LIST})


target_link_libraries(ChatClient pthread)