// Original: pqdownheap
// Cleaned: pqdownheap
// Address: 0x08100C90


void pqdownheap(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 0x1448);
  iVar4 = *(int *)(param_1 + 0xb54 + param_3 * 4);
  while (iVar7 = param_3 * 2, iVar7 <= iVar3) {
    if (iVar7 < iVar3) {
      iVar5 = *(int *)(param_1 + 0xb58 + param_3 * 8);
      iVar6 = *(int *)(param_1 + 0xb54 + param_3 * 8);
      uVar1 = *(ushort *)(param_2 + iVar5 * 4);
      uVar2 = *(ushort *)(param_2 + iVar6 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(param_1 + 0x1450 + iVar5) <= *(byte *)(param_1 + 0x1450 + iVar6))))) {
        iVar7 = iVar7 + 1;
        goto LAB_08100d69;
      }
    }
    else {
LAB_08100d69:
      iVar6 = *(int *)(param_1 + 0xb54 + iVar7 * 4);
    }
    uVar1 = *(ushort *)(param_2 + iVar4 * 4);
    uVar2 = *(ushort *)(param_2 + iVar6 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 &&
        (*(byte *)(param_1 + 0x1450 + iVar4) <= *(byte *)(param_1 + 0x1450 + iVar6))))) break;
    *(int *)(param_1 + 0xb54 + param_3 * 4) = iVar6;
    param_3 = iVar7;
  }
  *(int *)(param_1 + 0xb54 + param_3 * 4) = iVar4;
  return;
}

