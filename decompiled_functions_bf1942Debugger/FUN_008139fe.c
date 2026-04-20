/*
 * Program: BF1942_r.exe
 * Function: FUN_008139fe
 * Entry: 008139fe
 * Naming: address-based
 */


void FUN_008139fe(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    FUN_008139fe(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0081244d(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x2d);
  }
  return;
}


