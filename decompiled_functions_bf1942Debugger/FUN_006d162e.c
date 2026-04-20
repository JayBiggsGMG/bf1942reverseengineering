/*
 * Program: BF1942_r.exe
 * Function: FUN_006d162e
 * Entry: 006d162e
 * Naming: address-based
 */


void FUN_006d162e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    *(undefined4 *)((int)param_3 + -0x12) = *(undefined4 *)((int)param_2 + -0x12);
    *(undefined4 *)((int)param_3 + -0xe) = *(undefined4 *)((int)param_2 + -0xe);
    *(undefined4 *)((int)param_3 + -10) = *(undefined4 *)((int)param_2 + -10);
    *(undefined4 *)((int)param_3 + -6) = *(undefined4 *)((int)param_2 + -6);
    *(undefined2 *)((int)param_3 + -2) = *(undefined2 *)((int)param_2 + -2);
    param_2 = (undefined4 *)((int)param_2 + -0x12);
    param_3 = (undefined4 *)((int)param_3 + -0x12);
  }
  *in_ECX = param_3;
  return;
}


