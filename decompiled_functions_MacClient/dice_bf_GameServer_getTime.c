/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getTime
 * Entry: 003e6988
 * Naming: semantic
 */


/* dice::bf::GameServer::getTime() */

undefined8 __thiscall dice::bf::GameServer::getTime(GameServer *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x70))();
  }
  return uVar1;
}


