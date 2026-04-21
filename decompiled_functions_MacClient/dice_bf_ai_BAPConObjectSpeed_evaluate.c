/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectSpeed::evaluate
 * Entry: 006ee240
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectSpeed::evaluate(dice::bf::ai::Bot*) */

uint dice::bf::ai::BAPConObjectSpeed::evaluate(Bot *param_1)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x37;
  *(char **)(&codeCheckpointsStr + iVar2) = "BAPConObjectSpeed.cpp";
  uVar5 = *(uint *)(param_1 + 8);
  if (((uVar5 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
     uVar5 >> 0x10 != (uint)*(ushort *)(puVar1 + 1))) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ulonglong)*puVar1;
  }
  if (uVar3 == 0) {
    uVar5 = 0;
  }
  else if ((*(uint *)((int)uVar3 + 0x10) & 4) == 0) {
    uVar5 = 1;
  }
  else {
    if (uVar3 == 0xffffffffffffffdc) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)((int)uVar3 + 0x2c);
    }
    dVar6 = (double)(**(code **)(*piVar4 + 0x1c))();
    uVar5 = ((uint)(byte)((dVar6 < (double)*(float *)(param_1 + 0xc)) << 3) << 0x1c) >> 0x1f;
  }
  return uVar5;
}


