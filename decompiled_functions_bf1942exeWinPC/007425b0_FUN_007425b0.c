// Function: FUN_007425b0
// Address: 007425b0


void __fastcall FUN_007425b0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00a89e8c != 0) {
    do {
      if (*(char *)(param_1 + 0x50) == '\0') {
        fVar2 = *(float *)(*(int *)(param_1 + 0x48) + iVar3 * 4);
      }
      else {
        fVar2 = *(float *)(*(int *)(param_1 + 0x44) + iVar3 * 4) *
                *(float *)(*(int *)(param_1 + 0x48) + iVar3 * 4);
      }
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(float *)(*(int *)(param_1 + 0x60) + -4 + iVar3 * 4) =
           fVar2 * *(float *)(DAT_00a89e88 + iVar1) *
           *(float *)(*(int *)(param_1 + 0x1c) + -4 + iVar3 * 4);
    } while (iVar3 < (int)(uint)DAT_00a89e8c);
  }
  return;
}


