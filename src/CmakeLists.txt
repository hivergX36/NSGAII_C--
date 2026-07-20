# On crée une bibliothèque d'interface (uniquement des headers)
add_library(nsg2 INTERFACE)

# On expose le dossier src/ pour que le dossier de test puisse trouver 'fifo.hpp'
target_include_directories(nsg2 INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})