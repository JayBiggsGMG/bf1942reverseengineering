/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createBottomEdgeLower
 * Entry: 002e2230
 * Naming: semantic
 */


/* dice::ref2::geom::createBottomEdgeLower(unsigned short*&, int, int, int) */

void dice::ref2::geom::createBottomEdgeLower(ushort **param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  
  sVar4 = (short)param_4;
  sVar5 = (short)(param_4 / 2);
  puVar1 = *param_1;
  sVar3 = (short)param_2;
  sVar2 = sVar3 + (short)(param_3 << 4) + (short)param_3;
  uVar9 = sVar4 * (sVar2 + 1);
  sVar6 = ((short)param_3 * sVar4 - sVar5) * 0x11;
  uVar7 = sVar6 + sVar3 * sVar4;
  *puVar1 = uVar7;
  uVar7 = uVar7 + sVar5;
  *param_1 = puVar1 + 1;
  uVar8 = sVar4 * sVar2;
  puVar1[1] = uVar8;
  *param_1 = puVar1 + 2;
  puVar1[2] = uVar7;
  *param_1 = puVar1 + 3;
  puVar1[3] = uVar9;
  *param_1 = puVar1 + 4;
  puVar1[4] = uVar7;
  *param_1 = puVar1 + 5;
  puVar1[5] = uVar8;
  *param_1 = puVar1 + 6;
  puVar1[6] = uVar7;
  *param_1 = puVar1 + 7;
  puVar1[7] = uVar9;
  *param_1 = puVar1 + 8;
  puVar1[8] = sVar6 + (sVar3 + 1) * sVar4;
  *param_1 = puVar1 + 9;
  return;
}


