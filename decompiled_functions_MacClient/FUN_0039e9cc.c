/*
 * Program: Battlefield 1942
 * Function: FUN_0039e9cc
 * Entry: 0039e9cc
 * Naming: address-based
 */


undefined8 FUN_0039e9cc(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1c) == 5) {
    uVar5 = **(uint **)(param_1 + 0x20);
    fVar1 = **(float **)(param_1 + 0x24);
    fVar2 = **(float **)(param_1 + 0x28);
    fVar3 = **(float **)(param_1 + 0x2c);
    fVar4 = **(float **)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::enableGraphForTimer(dice::ref2::profiler,uVar5,fVar1,fVar2,fVar3,fVar4);
  }
  return 0;
}


