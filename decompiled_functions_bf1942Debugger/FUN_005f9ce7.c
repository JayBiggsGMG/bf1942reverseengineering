/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9ce7
 * Entry: 005f9ce7
 * Naming: address-based
 */


void FUN_005f9ce7(int *param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0xe0))();
    if (cVar2 != '\0') {
      FUN_005f9be3(&param_1,piVar1[1]);
    }
  }
  return;
}


