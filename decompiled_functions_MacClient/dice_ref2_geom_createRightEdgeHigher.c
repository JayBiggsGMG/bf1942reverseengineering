/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createRightEdgeHigher
 * Entry: 002e20a0
 * Naming: semantic
 */


/* dice::ref2::geom::createRightEdgeHigher(unsigned short*&, int, int, int) */

void dice::ref2::geom::createRightEdgeHigher(ushort **param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  ulonglong uVar9;
  ushort uVar10;
  longlong lVar11;
  ushort uVar12;
  ushort uVar13;
  
  sVar6 = (short)param_2;
  sVar5 = (short)param_4;
  uVar12 = sVar5 * (sVar6 + (short)(param_3 << 4) + (short)param_3);
  puVar1 = *param_1;
  sVar2 = (short)(param_4 / 2);
  *puVar1 = uVar12 - sVar2;
  lVar11 = (longlong)param_3 * (longlong)param_4;
  *param_1 = puVar1 + 1;
  uVar9 = param_4 / 2 + lVar11;
  sVar4 = (short)((uVar9 & 0xffffffff) << 4) + (short)uVar9;
  sVar3 = sVar6 * sVar5;
  uVar10 = (sVar4 - sVar2) + sVar3;
  puVar1[1] = uVar10;
  *param_1 = puVar1 + 2;
  puVar1[2] = uVar12;
  uVar9 = (longlong)(param_4 >> 2) + (ulonglong)(param_4 < 0 && (param_4 & 3U) != 0) + lVar11;
  *param_1 = puVar1 + 3;
  puVar1[3] = uVar12;
  uVar12 = (short)((uVar9 & 0xffffffff) << 4) + (short)uVar9 + sVar3;
  *param_1 = puVar1 + 4;
  puVar1[4] = uVar10;
  uVar8 = sVar4 + sVar3;
  *param_1 = puVar1 + 5;
  uVar7 = param_4 * 3;
  puVar1[5] = uVar12;
  *param_1 = puVar1 + 6;
  uVar9 = (longlong)((int)uVar7 >> 2) + (ulonglong)((int)uVar7 < 0 && (uVar7 & 3) != 0) + lVar11;
  puVar1[6] = uVar12;
  *param_1 = puVar1 + 7;
  uVar13 = (short)((uVar9 & 0xffffffff) << 4) + (short)uVar9 + sVar3;
  puVar1[7] = uVar10;
  *param_1 = puVar1 + 8;
  puVar1[8] = uVar8;
  *param_1 = puVar1 + 9;
  uVar12 = sVar5 * (sVar6 + ((short)param_3 + 1) * 0x11);
  puVar1[9] = uVar8;
  *param_1 = puVar1 + 10;
  puVar1[10] = uVar10;
  *param_1 = puVar1 + 0xb;
  puVar1[0xb] = uVar13;
  *param_1 = puVar1 + 0xc;
  puVar1[0xc] = uVar13;
  *param_1 = puVar1 + 0xd;
  puVar1[0xd] = uVar10;
  *param_1 = puVar1 + 0xe;
  puVar1[0xe] = uVar12;
  *param_1 = puVar1 + 0xf;
  puVar1[0xf] = uVar10;
  *param_1 = puVar1 + 0x10;
  puVar1[0x10] = uVar12 - sVar2;
  *param_1 = puVar1 + 0x11;
  puVar1[0x11] = uVar12;
  *param_1 = puVar1 + 0x12;
  return;
}


