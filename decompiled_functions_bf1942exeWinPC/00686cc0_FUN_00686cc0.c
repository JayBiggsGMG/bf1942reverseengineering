// Function: FUN_00686cc0
// Address: 00686cc0


void __thiscall FUN_00686cc0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_3 - DAT_00959e64 * (param_3 / DAT_00959e64);
  iVar4 = *(int *)(param_1 + 0x338);
  iVar1 = (param_2 / DAT_00959e64) % iVar4;
  iVar2 = (param_3 / DAT_00959e64) % iVar4;
  if ((param_2 - DAT_00959e64 * (param_2 / DAT_00959e64)) + param_4 < DAT_00959e64) {
    if (iVar3 + param_5 < DAT_00959e64) {
      iVar4 = (iVar2 % iVar4) * iVar4 + iVar1 % iVar4;
      goto LAB_00686e85;
    }
    if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(param_1 + 0x334) != 0) {
      FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
    }
    iVar3 = *(int *)(param_1 + 0x338);
    iVar2 = (iVar2 + 1) % iVar3;
    iVar4 = iVar1;
  }
  else if (iVar3 + param_5 < DAT_00959e64) {
    if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(param_1 + 0x334) != 0) {
      FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
    }
    iVar3 = *(int *)(param_1 + 0x338);
    iVar2 = iVar2 % iVar3;
    iVar4 = iVar1 + 1;
  }
  else {
    if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(param_1 + 0x334) != 0) {
      FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
    }
    iVar3 = *(int *)(param_1 + 0x338);
    iVar4 = iVar1 + 1;
    if (((iVar2 % iVar3) * iVar3 + iVar4 % iVar3) * 0x50 + *(int *)(param_1 + 0x334) != 0) {
      FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
    }
    iVar3 = *(int *)(param_1 + 0x338);
    if ((((iVar2 + 1) % iVar3) * iVar3 + iVar1 % iVar3) * 0x50 + *(int *)(param_1 + 0x334) != 0) {
      FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
    }
    iVar3 = *(int *)(param_1 + 0x338);
    iVar2 = (iVar2 + 1) % iVar3;
  }
  iVar4 = iVar2 * iVar3 + iVar4 % iVar3;
LAB_00686e85:
  if (iVar4 * 0x50 + *(int *)(param_1 + 0x334) != 0) {
    FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
  }
  return;
}


