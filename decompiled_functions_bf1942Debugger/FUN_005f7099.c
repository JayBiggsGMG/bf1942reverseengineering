/*
 * Program: BF1942_r.exe
 * Function: FUN_005f7099
 * Entry: 005f7099
 * Naming: address-based
 */


void FUN_005f7099(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  for (piVar2 = param_1; piVar2 != (int *)0x0; piVar2 = (int *)(**(code **)(*piVar2 + 0x78))()) {
    param_1 = (int *)piVar2[0x19];
    if (param_1 != (int *)0x0) {
      cVar1 = (**(code **)(*param_1 + 0x50))();
      if (cVar1 != '\0') {
        FUN_005f6ff4(&param_1);
      }
    }
    FUN_005f7099(piVar2[0x15]);
  }
  return;
}


