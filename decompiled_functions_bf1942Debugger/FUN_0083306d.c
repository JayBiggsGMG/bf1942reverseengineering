/*
 * Program: BF1942_r.exe
 * Function: FUN_0083306d
 * Entry: 0083306d
 * Naming: address-based
 */


undefined4 FUN_0083306d(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_00d35248;
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xec))(uVar2);
  uVar2 = unaff_retaddr;
  (**(code **)(*piVar3 + 0x1c))(unaff_retaddr);
  FUN_00634cdf(uVar2);
  return unaff_retaddr;
}


