/*
 * Program: Battlefield 1942
 * Function: FUN_003644f4
 * Entry: 003644f4
 * Naming: address-based
 */


void FUN_003644f4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = *(ushort *)(param_2 + 2);
  uVar10 = 0xffffffff;
  iVar7 = 0;
  iVar6 = 7;
  iVar5 = 4;
  if (uVar1 == 0) {
    iVar6 = 0x8a;
    iVar5 = 3;
  }
  iVar3 = param_3 + 1;
  *(undefined2 *)(param_2 + param_3 * 4 + 6) = 0xffff;
  if (param_3 < 0) {
    return;
  }
  do {
    uVar8 = (uint)uVar1;
    iVar7 = iVar7 + 1;
    uVar2 = *(ushort *)(param_2 + 6);
    uVar4 = (uint)uVar1;
    uVar9 = (uint)uVar2;
    if ((iVar6 <= iVar7) || (uVar4 != uVar9)) {
      if (iVar7 < iVar5) {
        iVar5 = param_1 + uVar8 * 4;
        *(short *)(iVar5 + 0xa74) = *(short *)(iVar5 + 0xa74) + (short)iVar7;
      }
      else if (uVar4 == 0) {
        if (iVar7 < 0xb) {
          *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
        }
        else {
          *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
        }
      }
      else {
        if (uVar4 != uVar10) {
          iVar5 = param_1 + uVar8 * 4;
          *(short *)(iVar5 + 0xa74) = *(short *)(iVar5 + 0xa74) + 1;
        }
        *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
      }
      iVar7 = 0;
      uVar10 = uVar8;
      if (uVar9 == 0) {
        iVar6 = 0x8a;
        iVar5 = 3;
      }
      else if (uVar4 == uVar9) {
        iVar6 = 6;
        iVar5 = 3;
      }
      else {
        iVar6 = 7;
        iVar5 = 4;
      }
    }
    param_2 = param_2 + 4;
    iVar3 = iVar3 + -1;
    uVar1 = uVar2;
  } while (iVar3 != 0);
  return;
}


