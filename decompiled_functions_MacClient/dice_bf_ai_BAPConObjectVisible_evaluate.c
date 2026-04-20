/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectVisible::evaluate
 * Entry: 006ef608
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectVisible::evaluate(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BAPConObjectVisible::evaluate(BAPConObjectVisible *this,Bot *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x36;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPConObjectVisible.cpp";
  uVar2 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,*(undefined4 *)(this + 8));
  return ((-uVar2 | uVar2) << 0x20) >> 0x3f;
}


