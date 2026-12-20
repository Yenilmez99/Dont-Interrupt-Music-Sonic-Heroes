cmake_minimum_required(VERSION 3.15)

project(Dont_Interrupt_Music_workplace LANGUAGES CXX)
set(CMAKE_CXX_STANDART 17)
set(CMAKE_CXX_STANDART_REQUIRED ON)

add_library(Dont_Interrupt_Music SHARED src/main.cpp)

set_target_properties(Dont_Interrupt_Music PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/sonicheroes.musicedit.dontinterruptmusicsh"
)

target_include_directories(Dont_Interrupt_Music PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")

set_target_properties(Dont_Interrupt_Music PROPERTIES OUTPUT_NAME "SH_DontInterruptMusic")

# --- Copying Files ---
add_custom_command(TARGET Dont_Interrupt_Music POST_BUILD
	COMMAND ${CMAKE_COMMAND} -E copy_if_different
		"${CMAKE_CURRENT_SOURCE_DIR}/src/ModConfig.json"
		"$<TARGET_FILE_DIR:Dont_Interrupt_Music>/ModConfig.json"

	COMMAND ${CMAKE_COMMAND} -E copy_if_different
		"${CMAKE_CURRENT_SOURCE_DIR}/src/Preview.png"
		"$<TARGET_FILE_DIR:Dont_Interrupt_Music>/Preview.png"

	COMMENT "Copying Other Files..."
)