// Function: FUN_006100b0
// Address: 006100b0


void __fastcall FUN_006100b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_2 - param_1 >> 2;
  iVar6 = iVar4 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar6) {
    iVar5 = iVar6 * 2 + 2;
    do {
      uVar1 = *(undefined4 *)(param_1 + -4 + iVar6 * 4);
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + -2;
      iVar2 = iVar6;
      for (iVar3 = iVar5; iVar3 < iVar4; iVar3 = iVar3 * 2 + 2) {
        if (*(uint *)(param_1 + iVar3 * 4) < *(uint *)(param_1 + -4 + iVar3 * 4)) {
          iVar3 = iVar3 + -1;
        }
        *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
        iVar2 = iVar3;
      }
      if (iVar3 == iVar4) {
        *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + -4 + iVar4 * 4);
      }
      FUN_0060f580(iVar6,uVar1);
    } while (0 < iVar6);
  }
  return;
}


