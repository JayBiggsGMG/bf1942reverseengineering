/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createBottomEdgeHigher
 * Entry: 002e2310
 * Naming: semantic
 */


/* dice::ref2::geom::createBottomEdgeHigher(unsigned short*&, int, int, int) */

void dice::ref2::geom::createBottomEdgeHigher(ushort **param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  
  sVar5 = (short)param_4;
  sVar6 = (short)(param_4 / 2);
  puVar1 = *param_1;
  sVar4 = (short)param_2;
  sVar2 = sVar4 + (short)param_3 * 0x11;
  sVar7 = ((short)param_3 * sVar5 - sVar6) * 0x11;
  uVar8 = sVar7 + sVar4 * sVar5;
  *puVar1 = uVar8;
  uVar8 = uVar8 + sVar6;
  *param_1 = puVar1 + 1;
  uVar10 = sVar5 * sVar2;
  puVar1[1] = uVar10;
  *param_1 = puVar1 + 2;
  puVar1[2] = uVar8;
  uVar9 = uVar10 + (short)(param_4 >> 2) + (ushort)(param_4 < 0 && (param_4 & 3U) != 0);
  *param_1 = puVar1 + 3;
  puVar1[3] = uVar8;
  *param_1 = puVar1 + 4;
  uVar3 = param_4 * 3;
  puVar1[4] = uVar10;
  *param_1 = puVar1 + 5;
  puVar1[5] = uVar9;
  *param_1 = puVar1 + 6;
  puVar1[6] = uVar8;
  *param_1 = puVar1 + 7;
  uVar11 = uVar10 + (short)((int)uVar3 >> 2) + (ushort)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  puVar1[7] = uVar9;
  *param_1 = puVar1 + 8;
  puVar1[8] = uVar10 + sVar6;
  uVar9 = sVar5 * (sVar2 + 1);
  *param_1 = puVar1 + 9;
  puVar1[9] = uVar8;
  *param_1 = puVar1 + 10;
  puVar1[10] = uVar10 + sVar6;
  *param_1 = puVar1 + 0xb;
  puVar1[0xb] = uVar11;
  *param_1 = puVar1 + 0xc;
  puVar1[0xc] = uVar8;
  *param_1 = puVar1 + 0xd;
  puVar1[0xd] = uVar11;
  *param_1 = puVar1 + 0xe;
  puVar1[0xe] = uVar9;
  *param_1 = puVar1 + 0xf;
  puVar1[0xf] = uVar8;
  *param_1 = puVar1 + 0x10;
  puVar1[0x10] = uVar9;
  *param_1 = puVar1 + 0x11;
  puVar1[0x11] = sVar7 + (sVar4 + 1) * sVar5;
  *param_1 = puVar1 + 0x12;
  return;
}


