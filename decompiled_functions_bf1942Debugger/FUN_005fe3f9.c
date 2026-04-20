/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe3f9
 * Entry: 005fe3f9
 * Naming: address-based
 */


void FUN_005fe3f9(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  fVar2 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x250));
  if (*(char *)(in_ECX + 0x106) == '\0') {
    fVar3 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x24c));
    fVar4 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x248));
    *(float *)(in_ECX + 0x138) = (float)fVar3;
    *(float *)(in_ECX + 0x134) = (float)fVar4;
    *(float *)(in_ECX + 0x13c) = (float)fVar2;
  }
  else {
    fVar3 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x24c));
    fVar4 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x248));
    *(float *)(in_ECX + 0x138) = (float)(fVar3 * (float10)0.2);
    *(float *)(in_ECX + 0x134) = (float)(fVar4 * (float10)0.2);
    *(float *)(in_ECX + 0x13c) = (float)(fVar2 * (float10)0.2);
  }
  return;
}


