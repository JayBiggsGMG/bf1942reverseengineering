/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9ac3
 * Entry: 008f9ac3
 * Naming: address-based
 */


void FUN_008f9ac3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = FUN_0090965b();
  if (iVar1 == 0) {
    (**(code **)(*param_4 + 4))(param_1,in_ECX + 0x10,param_3,in_ECX + 0x1c);
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      return;
    }
    iVar1 = in_ECX + 0x1c;
    iVar2 = in_ECX + 0x10;
    goto LAB_008f9b02;
  }
  iVar1 = in_ECX + 0x14;
  iVar2 = in_ECX + 4;
LAB_008f9b02:
  (**(code **)(*param_4 + 4))(param_1,iVar2,param_3,iVar1);
  return;
}


