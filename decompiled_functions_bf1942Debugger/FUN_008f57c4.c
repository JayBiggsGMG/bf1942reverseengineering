/*
 * Program: BF1942_r.exe
 * Function: FUN_008f57c4
 * Entry: 008f57c4
 * Naming: address-based
 */


uint FUN_008f57c4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  
  uVar1 = FUN_00909311(param_1,param_2);
  if ((char)uVar1 == '\0') {
LAB_008f57e6:
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    iVar3 = *(int *)(in_ECX + 8);
    if (iVar3 == 1) {
      iVar3 = *param_2;
LAB_008f57ff:
      uVar2 = 0;
      if (iVar3 != 1) {
        bVar4 = iVar3 == 4;
        uVar1 = uVar2;
LAB_008f5804:
        uVar2 = uVar1;
        if (!bVar4) goto LAB_008f57e6;
      }
    }
    else {
      if (iVar3 == 2) {
        iVar3 = *param_2 + -1;
        goto LAB_008f57ff;
      }
      uVar1 = iVar3 - 3;
      if (uVar1 != 0) goto LAB_008f57e6;
      uVar2 = 0;
      if (*param_2 != 3) {
        bVar4 = *param_2 == 6;
        goto LAB_008f5804;
      }
    }
    uVar1 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar1;
}


