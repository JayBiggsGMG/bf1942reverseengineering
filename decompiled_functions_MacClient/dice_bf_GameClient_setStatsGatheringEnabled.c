/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setStatsGatheringEnabled
 * Entry: 00409028
 * Naming: semantic
 */


/* dice::bf::GameClient::setStatsGatheringEnabled(__bool8) */

void __thiscall dice::bf::GameClient::setStatsGatheringEnabled(GameClient *this,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x148);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2);
  }
  return;
}


