/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectExists::evaluate
 * Entry: 006ec748
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectExists::evaluate(dice::bf::ai::Bot*) */

ulonglong dice::bf::ai::BAPConObjectExists::evaluate(Bot *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x31;
  *(char **)(&codeCheckpointsStr + iVar2) = "BAPConObjectExists.cpp";
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar3;
  }
  return ((-uVar4 | uVar4) << 0x20) >> 0x3f;
}


