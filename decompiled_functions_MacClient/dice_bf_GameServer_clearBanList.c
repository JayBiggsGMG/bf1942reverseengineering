/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::clearBanList
 * Entry: 003eeb10
 * Naming: semantic
 */


/* dice::bf::GameServer::clearBanList() */

void __thiscall dice::bf::GameServer::clearBanList(GameServer *this)

{
  if (*(int **)(this + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1a4) + 0x5c))();
    Setup::storeBanList(setup);
  }
  return;
}


