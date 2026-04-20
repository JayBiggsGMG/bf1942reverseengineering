/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042cc47
 * Entry: 0040994e
 * Naming: address-based
 */


void thunk_FUN_0042cc47(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    thunk_FUN_0042cc47(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_0042995f(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x2d);
  }
  return;
}


