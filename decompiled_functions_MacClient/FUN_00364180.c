/*
 * Program: Battlefield 1942
 * Function: FUN_00364180
 * Entry: 00364180
 * Naming: address-based
 */


void FUN_00364180(undefined2 *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  longlong lVar10;
  short asStack_30 [24];
  
  psVar8 = (short *)(param_3 + 2);
  lVar10 = 3;
  sVar5 = 0;
  psVar7 = asStack_30 + 1;
  do {
    sVar1 = *psVar8;
    sVar2 = psVar8[1];
    sVar4 = (sVar5 + psVar8[-1]) * 2;
    sVar5 = psVar8[2];
    *psVar7 = sVar4;
    sVar4 = (sVar4 + sVar1) * 2;
    sVar1 = psVar8[3];
    psVar7[1] = sVar4;
    sVar2 = (sVar4 + sVar2) * 2;
    psVar7[2] = sVar2;
    sVar5 = (sVar2 + sVar5) * 2;
    psVar7[3] = sVar5;
    sVar5 = (sVar5 + sVar1) * 2;
    psVar7[4] = sVar5;
    psVar8 = psVar8 + 5;
    psVar7 = psVar7 + 5;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  for (iVar9 = 0; iVar9 <= param_2; iVar9 = iVar9 + 1) {
    uVar3 = param_1[1];
    if (uVar3 != 0) {
      asStack_30[uVar3] = asStack_30[uVar3] + 1;
      uVar6 = FUN_00365c1c();
      *param_1 = uVar6;
    }
    param_1 = param_1 + 2;
  }
  return;
}


