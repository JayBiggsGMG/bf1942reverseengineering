/*
 * Program: BF1942_r.exe
 * Function: FUN_004c35ab
 * Entry: 004c35ab
 * Naming: address-based
 */


void FUN_004c35ab(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar3 = *(int *)(in_EAX + 0xb54 + param_1 * 4);
  iVar6 = *(int *)(in_EAX + 0x1448);
  iVar7 = param_1 * 2;
  bVar8 = SBORROW4(iVar7,iVar6);
  iVar5 = iVar7 - iVar6;
  if (iVar7 <= iVar6) {
    do {
      iVar6 = iVar7;
      if (bVar8 != iVar5 < 0) {
        iVar5 = *(int *)(in_EAX + 0xb58 + iVar7 * 4);
        uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
        uVar2 = *(ushort *)(unaff_EDI + *(int *)(in_EAX + 0xb54 + iVar7 * 4) * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (*(byte *)(iVar5 + 0x1450 + in_EAX) <=
             *(byte *)(*(int *)(in_EAX + 0xb54 + iVar7 * 4) + 0x1450 + in_EAX))))) {
          iVar6 = iVar7 + 1;
        }
      }
      iVar5 = *(int *)(in_EAX + 0xb54 + iVar6 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar3 + 0x1450 + in_EAX) <= *(byte *)(iVar5 + 0x1450 + in_EAX))))) break;
      *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar5;
      iVar4 = *(int *)(in_EAX + 0x1448);
      iVar7 = iVar6 * 2;
      bVar8 = SBORROW4(iVar7,iVar4);
      iVar5 = iVar7 - iVar4;
      param_1 = iVar6;
    } while (iVar5 == 0 || iVar7 < iVar4);
  }
  *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar3;
  return;
}


