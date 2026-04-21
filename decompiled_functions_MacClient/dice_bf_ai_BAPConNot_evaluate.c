/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConNot::evaluate
 * Entry: 006eb170
 * Naming: semantic
 */


/* dice::bf::ai::BAPConNot::evaluate(dice::bf::ai::Bot*) */

ulonglong dice::bf::ai::BAPConNot::evaluate(Bot *param_1)

{
  int iVar1;
  uint uVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x46;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPConNot.cpp";
  uVar2 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x10) + 8))();
  return (ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25;
}


