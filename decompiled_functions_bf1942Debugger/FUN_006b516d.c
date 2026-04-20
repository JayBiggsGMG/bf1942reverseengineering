/*
 * Program: BF1942_r.exe
 * Function: FUN_006b516d
 * Entry: 006b516d
 * Naming: address-based
 */


void FUN_006b516d(void)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  FUN_006b4b0e();
  cVar1 = FUN_006b4ca0();
  if (cVar1 == '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x2a6) != '\0') {
    fVar2 = (float10)thunk_FUN_00477ab1(2);
    local_10 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                       (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
    fVar2 = (float10)thunk_FUN_00477ab1(2);
    local_c = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                      (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
    fVar2 = (float10)thunk_FUN_00477ab1(2);
    local_8 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                      (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
    goto LAB_006b52ad;
  }
  if (*(char *)(in_ECX + 0x2a5) == '\0') {
LAB_006b525d:
    if (*(char *)(in_ECX + 0x2a3) != '\0') goto LAB_006b526c;
  }
  else {
    if (*(char *)(in_ECX + 0x2a3) == '\0') {
      if (*(char *)(in_ECX + 0x2a5) != '\0') {
        fVar2 = (float10)thunk_FUN_00477ab1(2);
        local_10 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                           (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
      }
      goto LAB_006b525d;
    }
    fVar2 = (float10)thunk_FUN_00477ab1(2);
    local_10 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                       (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
LAB_006b526c:
    fVar2 = (float10)thunk_FUN_00477ab1(2);
    local_8 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                      (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
  }
  if (*(char *)(in_ECX + 0x2a4) != '\0') {
    fVar2 = (float10)thunk_FUN_00477ab1(1);
    local_c = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24c) *
                      (float10)*(float *)(in_ECX + 0x240) + (float10)0.0);
  }
LAB_006b52ad:
  FUN_004ef93d(local_10,0x3c23d70a);
  FUN_004ef93d(local_c,0x3c23d70a);
  FUN_004ef93d(local_8,0x3c23d70a);
  FUN_006b4b0e();
  FUN_006b4546();
  return;
}


