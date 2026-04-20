/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ce98
 * Entry: 0075ce98
 * Naming: address-based
 */


int FUN_0075ce98(int param_1,int param_2,int param_3,int param_4)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 - DAT_00bfe838 * (param_2 / DAT_00bfe838);
  iVar4 = *(int *)(in_ECX + 0x338);
  iVar1 = (param_1 / DAT_00bfe838) % iVar4;
  iVar2 = (param_2 / DAT_00bfe838) % iVar4;
  if ((param_1 - DAT_00bfe838 * (param_1 / DAT_00bfe838)) + param_3 < DAT_00bfe838) {
    if (DAT_00bfe838 <= iVar3 + param_4) {
      if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
        FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
      }
      iVar4 = *(int *)(in_ECX + 0x338);
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 % iVar4;
    iVar3 = iVar1;
  }
  else if (iVar3 + param_4 < DAT_00bfe838) {
    if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
      FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
    }
    iVar4 = *(int *)(in_ECX + 0x338);
    iVar2 = iVar2 % iVar4;
    iVar3 = iVar1 + 1;
  }
  else {
    if (((iVar2 % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
      FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
    }
    iVar4 = *(int *)(in_ECX + 0x338);
    iVar3 = iVar1 + 1;
    if (((iVar2 % iVar4) * iVar4 + iVar3 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
      FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
    }
    iVar4 = *(int *)(in_ECX + 0x338);
    if ((((iVar2 + 1) % iVar4) * iVar4 + iVar1 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
      FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
    }
    iVar4 = *(int *)(in_ECX + 0x338);
    iVar2 = (iVar2 + 1) % iVar4;
  }
  iVar1 = iVar3 / iVar4;
  if ((iVar2 * iVar4 + iVar3 % iVar4) * 0x50 + *(int *)(in_ECX + 0x334) != 0) {
    iVar1 = FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
  }
  return iVar1;
}


