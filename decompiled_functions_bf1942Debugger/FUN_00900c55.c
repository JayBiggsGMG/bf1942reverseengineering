/*
 * Program: BF1942_r.exe
 * Function: FUN_00900c55
 * Entry: 00900c55
 * Naming: address-based
 */


bool FUN_00900c55(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  undefined1 local_818 [2068];
  
  if (param_1 != 0) {
    FUN_00900adb();
    iVar2 = FUN_008ff23e(param_1);
    *in_EDX = iVar2;
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = FUN_008ff3ed(param_1);
    if (iVar2 != 0) {
      FUN_0090ac4e(iVar2);
      cVar1 = FUN_0090acaf(in_ECX);
      if (cVar1 != '\0') {
        cVar1 = FUN_00900afe(local_818,param_1);
        FUN_0090ac81();
LAB_00900d37:
        return cVar1 != '\0';
      }
      FUN_0090ac81();
      FUN_008ff2b5();
      iVar2 = FUN_008ff3ed(param_1);
      if (iVar2 != 0) {
        cVar1 = FUN_00900afe(iVar2,param_1);
        (**(code **)(*in_ECX + 100))(iVar2);
        goto LAB_00900d37;
      }
    }
    FUN_008ff2b5();
  }
  return false;
}


