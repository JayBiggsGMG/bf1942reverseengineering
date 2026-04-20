/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0822
 * Entry: 005b0822
 * Naming: address-based
 */


int FUN_005b0822(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  while (iVar4 = in_ECX, iVar3 = *(int *)(iVar4 + 0x4c), *(int *)(iVar3 + 0x53c) != -1) {
    in_ECX = *(int *)(iVar4 + 0x2d0);
    if (*(int *)(iVar4 + 0x2d0) == 0) {
      iVar1 = thunk_FUN_004202ba();
      if ((((iVar1 == 0) || (piVar2 = (int *)FUN_0050cb1a(), piVar2 == (int *)0x0)) ||
          (in_ECX = (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(iVar3 + 0x53c)), in_ECX == 0)) ||
         ((iVar3 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar3 != 0x9497 &&
          (iVar3 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(), iVar3 != 0x9494)))) break;
      *(int *)(iVar4 + 0x2d0) = in_ECX;
    }
  }
  return iVar4 + 0x198;
}


