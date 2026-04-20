/*
 * Program: BF1942_r.exe
 * Function: FUN_006d82d8
 * Entry: 006d82d8
 * Naming: address-based
 */


void FUN_006d82d8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 0xc))(), iVar1 == -0x1444e705)) {
    FUN_006d813b(param_1,param_2);
    return;
  }
  (**(code **)(*DAT_00c54458 + 0x30))();
  return;
}


