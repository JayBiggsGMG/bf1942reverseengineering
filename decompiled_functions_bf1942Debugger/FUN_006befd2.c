/*
 * Program: BF1942_r.exe
 * Function: FUN_006befd2
 * Entry: 006befd2
 * Naming: address-based
 */


uint FUN_006befd2(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(*param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1[1];
    if (iVar1 == 1) {
      uVar4 = (**(code **)(*piVar2 + 8))(0x5c6228fe);
      uVar3 = FUN_006beb44(uVar4,param_1,unaff_retaddr);
      return uVar3;
    }
    if ((1 < iVar1) && (iVar1 < 4)) {
      uVar3 = FUN_006bea4b(piVar2,param_1,param_1);
      return uVar3;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}


