/*
 * Program: BF1942_r.exe
 * Function: FUN_006b6253
 * Entry: 006b6253
 * Naming: address-based
 */


void FUN_006b6253(void)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)thunk_FUN_00477ab1(1);
  fVar2 = (float10)thunk_FUN_00477ab1(0);
  if (*(char *)(in_ECX + 0x2a0) != '\0') {
    fVar3 = (float10)thunk_FUN_00477ab1(2);
    thunk_FUN_0042d52a((float)(fVar3 * (float10)*(float *)(in_ECX + 0x24c) *
                              (float10)*(float *)(in_ECX + 0x240)));
  }
  if (*(char *)(in_ECX + 0x2a1) != '\0') {
    thunk_FUN_0042d52a(*(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * (float)fVar1);
  }
  if (*(char *)(in_ECX + 0x2a2) != '\0') {
    thunk_FUN_0042d52a(*(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * (float)fVar2);
  }
  return;
}


