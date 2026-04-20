/*
 * Program: BF1942_r.exe
 * Function: FUN_00900c12
 * Entry: 00900c12
 * Naming: address-based
 */


bool FUN_00900c12(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_EDX;
  
  FUN_009017ed();
  piVar2 = (int *)(**(code **)(*param_1 + 4))();
  (**(code **)(*piVar2 + 0x10))();
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    *in_EDX = param_1;
  }
  else {
    FUN_00900adb();
  }
  return cVar1 != '\0';
}


