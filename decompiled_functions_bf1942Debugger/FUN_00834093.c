/*
 * Program: BF1942_r.exe
 * Function: FUN_00834093
 * Entry: 00834093
 * Naming: address-based
 */


void FUN_00834093(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00d35164 != 0) {
    do {
      iVar2 = iVar3 * 4;
      if (*(char *)(in_ECX + 0x50) == '\0') {
        fVar1 = *(float *)(*(int *)(in_ECX + 0x48) + iVar2);
      }
      else {
        fVar1 = *(float *)(*(int *)(in_ECX + 0x44) + iVar2) *
                *(float *)(*(int *)(in_ECX + 0x48) + iVar2);
      }
      iVar3 = iVar3 + 1;
      *(float *)(iVar2 + *(int *)(in_ECX + 0x60)) =
           fVar1 * *(float *)(iVar2 + DAT_00d35160) * *(float *)(iVar2 + *(int *)(in_ECX + 0x1c));
    } while (iVar3 < (int)(uint)DAT_00d35164);
  }
  return;
}


