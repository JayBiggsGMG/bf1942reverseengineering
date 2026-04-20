/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectOccupied::evaluate
 * Entry: 006ede4c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectOccupied::evaluate(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::BAPConObjectOccupied::evaluate(Bot *param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 uVar6;
  AIObjectUnit *this;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 0x33;
  *(char **)(&codeCheckpointsStr + iVar5) = "BAPConObjectOccupied.cpp";
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar3;
  }
  if (uVar4 == 0) {
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0xffffffffffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((int)uVar4 + 0x30);
    }
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      piVar2 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
      this = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3);
      uVar6 = AIObjectUnit::isOccupied(this);
    }
  }
  return uVar6;
}


