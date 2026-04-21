/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setStatsGatheringEnabled
 * Entry: 003e6ad0
 * Naming: semantic
 */


/* dice::bf::GameServer::setStatsGatheringEnabled(int, __bool8) */

void __thiscall
dice::bf::GameServer::setStatsGatheringEnabled
          (GameServer *this,undefined8 param_2,undefined1 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))(piVar1,param_2,param_3);
  }
  return;
}


