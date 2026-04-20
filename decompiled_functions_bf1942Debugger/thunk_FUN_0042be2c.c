/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042be2c
 * Entry: 0040a399
 * Naming: address-based
 */


undefined4 thunk_FUN_0042be2c(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)thunk_FUN_00428c37();
  fVar2 = (float10)thunk_FUN_004273cc((float)(fVar1 - (float10)1.0));
  if ((float10)1.1920929e-07 <= fVar2) {
    fVar2 = (float10)thunk_FUN_004273cc((float)fVar1);
    if (fVar2 < (float10)1.1920929e-07) {
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      return 0xffffb1df;
    }
    fVar1 = (float10)thunk_FUN_004273e3((float)fVar1);
    thunk_FUN_0042adec((float)((float10)1.0 / fVar1));
  }
  return 0;
}


