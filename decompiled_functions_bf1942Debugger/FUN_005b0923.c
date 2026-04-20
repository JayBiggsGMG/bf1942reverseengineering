/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0923
 * Entry: 005b0923
 * Naming: address-based
 */


void FUN_005b0923(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x1ac) - *(float *)(*(int *)(in_ECX + 0x4c) + 0x4f0);
  *(float *)(in_ECX + 0x1ac) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
  }
  *(float *)(in_ECX + 0x1a8) =
       *(float *)(*(int *)(in_ECX + 0x4c) + 0x4f8) + *(float *)(in_ECX + 0x1ac) +
       *(float *)(in_ECX + 0x1b0);
  *(float *)(in_ECX + 0x1b0) = 0.0;
  return;
}


