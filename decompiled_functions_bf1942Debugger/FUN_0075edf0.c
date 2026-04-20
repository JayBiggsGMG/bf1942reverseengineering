/*
 * Program: BF1942_r.exe
 * Function: FUN_0075edf0
 * Entry: 0075edf0
 * Naming: address-based
 */


void FUN_0075edf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0047b1a5(0);
  FUN_005166f4(4,0);
  piVar1 = (int *)(in_ECX + 4);
  *(undefined4 *)*piVar1 = param_1;
  *(undefined4 *)(*piVar1 + 4) = param_2;
  *(undefined4 *)(*piVar1 + 8) = param_3;
  *(undefined4 *)(*piVar1 + 0xc) = param_4;
  return;
}


