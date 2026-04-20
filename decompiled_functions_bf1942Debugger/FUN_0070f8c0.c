/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f8c0
 * Entry: 0070f8c0
 * Naming: address-based
 */


void FUN_0070f8c0(void)

{
  undefined4 *in_ECX;
  undefined4 *local_c;
  int local_8;
  
  local_8 = *(int *)in_ECX[7];
  local_c = in_ECX;
  if ((int *)local_8 != (int *)in_ECX[7]) {
    do {
      local_c = (undefined4 *)(**(code **)(**(int **)(local_8 + 0x28) + 0x18))();
      if (local_c != (undefined4 *)0x0) {
        (**(code **)*local_c)();
        FUN_0070f6e2(&local_c);
      }
      FUN_0064f2c9();
    } while (local_8 != in_ECX[7]);
  }
  return;
}


