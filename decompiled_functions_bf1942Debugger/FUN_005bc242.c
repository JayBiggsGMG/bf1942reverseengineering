/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc242
 * Entry: 005bc242
 * Naming: address-based
 */


void FUN_005bc242(float param_1,float param_2,float param_3)

{
  thunk_FUN_0048362f(&param_1);
  param_1 = (float)(int)param_2;
  param_2 = param_1;
  thunk_FUN_00483824(&param_1);
  param_1 = param_2;
  thunk_FUN_00483824(&param_1);
  thunk_FUN_00483824(&param_3);
  param_3 = 1.0 / param_3;
  thunk_FUN_00483824(&param_3);
  thunk_FUN_00483824(&stack0x00000010);
  return;
}


