// Function: FUN_0061b7e0
// Address: 0061b7e0


uint FUN_0061b7e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(*param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1[1];
    if (iVar1 == 1) {
      uVar4 = (**(code **)(*piVar2 + 8))(DAT_008fefbc);
      uVar3 = FUN_0061b600(uVar4,param_1,unaff_retaddr);
      return uVar3;
    }
    if ((1 < iVar1) && (iVar1 < 4)) {
      uVar3 = FUN_0061b4f0(piVar2,param_1,param_1);
      return uVar3;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}


