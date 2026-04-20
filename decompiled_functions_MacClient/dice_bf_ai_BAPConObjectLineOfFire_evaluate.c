/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectLineOfFire::evaluate
 * Entry: 006ed8a8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectLineOfFire::evaluate(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BAPConObjectLineOfFire::evaluate(BAPConObjectLineOfFire *this,Bot *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar5) = "BAPConObjectLineOfFire.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 0x43;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((uVar4 & 0xffff) != 0) {
    piVar2 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar4 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(piVar2 + 1)) {
      iVar5 = *piVar2;
      goto LAB_006ed96c;
    }
  }
  iVar5 = 0;
LAB_006ed96c:
  uVar1 = *(uint *)(this + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if ((iVar5 == 0) || (iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0x8c))(param_1);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)(LZCOUNT((uint)*(byte *)(iVar5 + 0x14)) << 0x20) >> 0x25;
    }
  }
  return uVar4;
}


