// Function: FUN_007bf5c0
// Address: 007bf5c0


void __fastcall FUN_007bf5c0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar6 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar6) {
    iVar5 = iVar6 * 2 + 2;
    do {
      fVar2 = *(float *)(param_1 + -4 + iVar6 * 4);
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + -2;
      iVar1 = iVar6;
      for (iVar4 = iVar5; iVar4 < iVar3; iVar4 = iVar4 * 2 + 2) {
        if (*(float *)(param_1 + iVar4 * 4) < *(float *)(param_1 + -4 + iVar4 * 4)) {
          iVar4 = iVar4 + -1;
        }
        *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
        iVar1 = iVar4;
      }
      if (iVar4 == iVar3) {
        *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
        iVar1 = iVar3 + -1;
      }
      while ((iVar6 < iVar1 && (iVar4 = (iVar1 + -1) / 2, *(float *)(param_1 + iVar4 * 4) < fVar2)))
      {
        *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
        iVar1 = iVar4;
      }
      *(float *)(param_1 + iVar1 * 4) = fVar2;
    } while (0 < iVar6);
  }
  return;
}


