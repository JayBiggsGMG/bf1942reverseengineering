/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getPacketDropRatio
 * Entry: 003e656c
 * Naming: semantic
 */


/* dice::bf::GameServer::getPacketDropRatio() const */

undefined8 __thiscall dice::bf::GameServer::getPacketDropRatio(GameServer *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x78))();
  }
  return uVar1;
}


