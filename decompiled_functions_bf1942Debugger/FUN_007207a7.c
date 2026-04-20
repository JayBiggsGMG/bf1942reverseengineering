/*
 * Program: BF1942_r.exe
 * Function: FUN_007207a7
 * Entry: 007207a7
 * Naming: address-based
 */


void FUN_007207a7(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(*(int *)(in_ECX + 0x20) + 0x8c) != 0.0) {
    fVar1 = (float10)FUN_005687fa();
    *(float *)(in_ECX + 0x10) =
         (float)(((fVar1 + fVar1) - (float10)1.0) *
                (float10)*(float *)(*(int *)(in_ECX + 0x20) + 0x8c));
    fVar1 = (float10)FUN_005687fa();
    *(float *)(in_ECX + 0x14) =
         (float)(((fVar1 + fVar1) - (float10)1.0) *
                (float10)*(float *)(*(int *)(in_ECX + 0x20) + 0x8c));
    fVar1 = (float10)FUN_005687fa();
    *(float *)(in_ECX + 0x18) =
         (float)(((fVar1 + fVar1) - (float10)1.0) *
                (float10)*(float *)(*(int *)(in_ECX + 0x20) + 0x8c));
  }
  return;
}


