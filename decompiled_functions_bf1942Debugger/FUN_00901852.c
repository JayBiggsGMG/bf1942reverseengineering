/*
 * Program: BF1942_r.exe
 * Function: FUN_00901852
 * Entry: 00901852
 * Naming: address-based
 */


undefined4 FUN_00901852(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *in_EDX;
  
  FUN_009017ed();
  if (in_EDX != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*in_EDX + 8))();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x10))();
      if (cVar1 != '\0') {
        *in_ECX = piVar2;
        piVar2 = (int *)(**(code **)(*piVar2 + 4))();
        (**(code **)(*piVar2 + 0x10))();
        return 1;
      }
      FUN_009017ed();
    }
  }
  return 0;
}


