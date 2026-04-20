/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ea27
 * Entry: 0091ea27
 * Naming: address-based
 */


void FUN_0091ea27(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c)) != 0) {
    fVar1 = (float10)thunk_FUN_00428c37();
    fVar1 = (float10)thunk_FUN_004273e3((float)fVar1);
    FUN_00920b69((float)fVar1);
    fVar1 = (float10)thunk_FUN_00428c37();
    fVar1 = (float10)thunk_FUN_004273e3((float)fVar1);
    FUN_00920b72((float)fVar1);
    fVar1 = (float10)FUN_0091e9a6(param_1);
    FUN_00920b7c((float)fVar1);
    FUN_00920b86(*(undefined4 *)(in_ECX + 0x8c));
    FUN_00920b90(*(undefined4 *)(in_ECX + 0x84));
    FUN_00920b9a(*(undefined4 *)(in_ECX + 0x88));
  }
  return;
}


