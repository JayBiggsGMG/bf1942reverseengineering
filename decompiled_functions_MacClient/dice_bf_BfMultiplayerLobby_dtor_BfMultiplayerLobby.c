/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::~BfMultiplayerLobby
 * Entry: 005417a4
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::~BfMultiplayerLobby() */

void __thiscall dice::bf::BfMultiplayerLobby::~BfMultiplayerLobby(BfMultiplayerLobby *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  std::string::~string((string *)(this + 0x60));
  std::string::~string((string *)(this + 0x54));
  return;
}


