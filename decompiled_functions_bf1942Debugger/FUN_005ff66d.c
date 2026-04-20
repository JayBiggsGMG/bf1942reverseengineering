/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff66d
 * Entry: 005ff66d
 * Naming: address-based
 */


void FUN_005ff66d(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  if ((*(char *)(in_ECX + 0x15c) == '\x01') && (*(char *)(in_ECX + 0x15d) == '\0')) {
    fVar2 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x250));
    fVar3 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x24c));
    fVar4 = (float10)thunk_FUN_00477ab1(*(undefined4 *)(iVar1 + 0x248));
    *(float *)(in_ECX + 0x138) = (float)fVar3;
    *(float *)(in_ECX + 0x134) = (float)fVar4;
    *(float *)(in_ECX + 0x13c) = (float)fVar2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x138) = 0;
    *(undefined4 *)(in_ECX + 0x13c) = 0;
  }
  return;
}


