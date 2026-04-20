/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c61a
 * Entry: 0063c61a
 * Naming: address-based
 */


int * FUN_0063c61a(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *in_ECX = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    in_ECX = in_ECX + 1;
  }
  return in_ECX;
}


