/*
 * Program: BF1942_r.exe
 * Function: FUN_0070d050
 * Entry: 0070d050
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0070d050(void)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar1 = in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX;
  fVar2 = (float10)thunk_FUN_004273cc(fVar1 - 1.0);
  if ((float10)1.1920929e-07 <= fVar2) {
    fVar2 = (float10)thunk_FUN_004273cc(fVar1);
    if (fVar2 < (float10)_DAT_00c75130) {
      *in_ECX = 0.0;
      in_ECX[1] = 0.0;
      return 0xffffb1df;
    }
    fVar2 = (float10)thunk_FUN_004273e3(fVar1);
    *in_ECX = (float)(((float10)1.0 / fVar2) * (float10)*in_ECX);
    in_ECX[1] = (float)(((float10)1.0 / fVar2) * (float10)in_ECX[1]);
  }
  return 0;
}


