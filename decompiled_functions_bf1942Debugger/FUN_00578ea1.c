/*
 * Program: BF1942_r.exe
 * Function: FUN_00578ea1
 * Entry: 00578ea1
 * Naming: address-based
 */


void FUN_00578ea1(undefined4 param_1)

{
  int *piVar1;
  int *in_ECX;
  uint in_EDX;
  int *local_8;
  
  local_8 = in_ECX;
  while( true ) {
    piVar1 = (int *)in_ECX[0x15];
    if (piVar1 != (int *)0x0) {
      if ((piVar1[1] & in_EDX) == in_EDX) {
        local_8 = piVar1;
        FUN_004e1030(&local_8);
      }
      FUN_00578ea1(param_1);
    }
    in_ECX = (int *)(**(code **)(*in_ECX + 0x78))();
    if (in_ECX == (int *)0x0) break;
    if ((in_ECX[1] & in_EDX) == in_EDX) {
      local_8 = in_ECX;
      FUN_004e1030(&local_8);
    }
  }
  return;
}


