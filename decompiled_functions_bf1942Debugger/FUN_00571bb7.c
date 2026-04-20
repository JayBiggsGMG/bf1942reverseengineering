/*
 * Program: BF1942_r.exe
 * Function: FUN_00571bb7
 * Entry: 00571bb7
 * Naming: address-based
 */


undefined4 FUN_00571bb7(int param_1)

{
  int *in_ECX;
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = in_ECX[0xa9]; iVar1 != in_ECX[0xaa]; iVar1 = iVar1 + 0x10) {
      if (*(int *)(iVar1 + 4) == param_1) {
        (**(code **)(*in_ECX + 0x80))(param_1);
        FUN_00571ade(&param_1,iVar1);
        return 1;
      }
    }
  }
  return 0;
}


