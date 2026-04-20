/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5e6c
 * Entry: 008f5e6c
 * Naming: address-based
 */


void FUN_008f5e6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) != '\x01') && (iVar1 = FUN_0090965b(), iVar1 != 0)) {
    return;
  }
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,in_ECX + 0x10);
  return;
}


