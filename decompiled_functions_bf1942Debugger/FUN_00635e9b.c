/*
 * Program: BF1942_r.exe
 * Function: FUN_00635e9b
 * Entry: 00635e9b
 * Naming: address-based
 */


void FUN_00635e9b(float *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)FUN_00633c71(in_ECX + 0x4c);
  local_10 = *puVar3;
  local_c = puVar3[1];
  local_8 = puVar3[2];
  FUN_006330b1(&local_10);
  fVar4 = (float10)FUN_00635bc4();
  *(float *)(in_ECX + 0x48) = (float)fVar4;
  *(float *)(in_ECX + 0x4c) = *param_1;
  *(float *)(in_ECX + 0x50) = param_1[1];
  *(float *)(in_ECX + 0x54) = param_1[2];
  fVar1 = *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x5c) = fVar1;
  if (fVar1 < *(float *)(in_ECX + 0x50)) {
    *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x50);
  }
  if (*(float *)(in_ECX + 0x5c) < *(float *)(in_ECX + 0x54)) {
    *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x54);
  }
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  cVar2 = thunk_FUN_0046e1a8(&local_10);
  *(char *)(in_ECX + 0xa8) = '\x01' - (cVar2 != '\0');
  FUN_00635b36();
  return;
}


