/*
 * Program: BF1942_r.exe
 * Function: FUN_00908f02
 * Entry: 00908f02
 * Naming: address-based
 */


uint FUN_00908f02(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar2 = param_1;
  FUN_00900635();
  *piVar2 = 0;
  piVar3 = (int *)FUN_00908d40();
  uVar4 = (**(code **)(*piVar3 + 0x3c))(&param_1,&DAT_00b84cb4);
  if ((char)uVar4 == '\0') {
LAB_00908f6c:
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    iVar5 = 0;
    if (param_1 != (int *)0x0) {
      iVar5 = FUN_0090062a();
      *piVar2 = iVar5;
      piVar3 = (int *)FUN_00908d40();
      uVar1 = (int)param_1 * 2;
      uVar4 = (**(code **)(*piVar3 + 0x94))(iVar5,(int)param_1 * 2);
      if (uVar4 != uVar1) goto LAB_00908f6c;
      iVar5 = *piVar2;
      *(undefined2 *)(uVar1 + iVar5) = 0;
    }
    uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar4;
}


