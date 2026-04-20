/*
 * Program: BF1942_r.exe
 * Function: FUN_007538ac
 * Entry: 007538ac
 * Naming: address-based
 */


void FUN_007538ac(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 0xc))(), iVar1 == -0x20797205)) {
    FUN_00752c5c(param_1,param_2);
    return;
  }
  (**(code **)(*DAT_00c54454 + 0x1c))();
  return;
}


