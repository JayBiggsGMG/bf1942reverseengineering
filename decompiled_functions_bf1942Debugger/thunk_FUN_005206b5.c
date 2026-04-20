/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_005206b5
 * Entry: 005206e8
 * Naming: address-based
 */


void thunk_FUN_005206b5(void)

{
  int *in_ECX;
  
  in_ECX[5] = 3;
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)();
    thunk_FUN_00494f3a(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[4] != 0) {
    thunk_FUN_00494f9e(in_ECX[4]);
    in_ECX[4] = 0;
  }
  return;
}


