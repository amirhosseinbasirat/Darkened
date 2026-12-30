add_executable(game main.cpp)

target_link_libraries(game PUBLIC utils)
target_link_libraries(game PRIVATE 
    SFML::Graphics)
