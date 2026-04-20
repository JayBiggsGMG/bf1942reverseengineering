/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getPacketDropRatio
 * Entry: 00408320
 * Naming: semantic
 */


/* dice::bf::GameClient::getPacketDropRatio() const */

undefined8 __thiscall dice::bf::GameClient::getPacketDropRatio(GameClient *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x148) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x148) + 0x50))();
  }
  return uVar1;
}


