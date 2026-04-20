/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateBanList
 * Entry: 003ee8bc
 * Naming: semantic
 */


/* dice::bf::GameServer::updateBanList(float) */

void __thiscall dice::bf::GameServer::updateBanList(GameServer *this,float param_1)

{
  if (*(int *)(this + 0x1a4) != 0) {
    ref2::io::NetServer::updateBanList(param_1);
  }
  return;
}


