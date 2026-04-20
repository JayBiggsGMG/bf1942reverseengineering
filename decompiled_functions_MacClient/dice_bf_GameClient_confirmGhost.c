/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::confirmGhost
 * Entry: 0040d644
 * Naming: semantic
 */


/* dice::bf::GameClient::confirmGhost(int, unsigned int) */

void __thiscall dice::bf::GameClient::confirmGhost(GameClient *this,int param_1,uint param_2)

{
  if (*(int *)(this + 0x124) != 0) {
    GhostManager::addGhostable(*(GhostManager **)(*(int *)(this + 0x124) + 0x24),(ushort)param_2);
  }
  return;
}


