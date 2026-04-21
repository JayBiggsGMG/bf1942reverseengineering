/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getTime
 * Entry: 00408ddc
 * Naming: semantic
 */


/* dice::bf::GameClient::getTime() */

undefined8 __thiscall dice::bf::GameClient::getTime(GameClient *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x148) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x148) + 0x48))();
  }
  return uVar1;
}


