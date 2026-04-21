/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getStatsGatheringEnabled
 * Entry: 003e6a90
 * Naming: semantic
 */


/* dice::bf::GameServer::getStatsGatheringEnabled(int) */

undefined8 dice::bf::GameServer::getStatsGatheringEnabled(int param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x84))();
  }
  return uVar1;
}


