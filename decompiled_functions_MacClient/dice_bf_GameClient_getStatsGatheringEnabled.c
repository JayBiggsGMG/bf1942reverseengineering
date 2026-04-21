/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getStatsGatheringEnabled
 * Entry: 00409064
 * Naming: semantic
 */


/* dice::bf::GameClient::getStatsGatheringEnabled() */

undefined8 __thiscall dice::bf::GameClient::getStatsGatheringEnabled(GameClient *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x148) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x148) + 0x5c))();
  }
  return uVar1;
}


