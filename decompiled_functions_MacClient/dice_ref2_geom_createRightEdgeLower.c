/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createRightEdgeLower
 * Entry: 002e1fb8
 * Naming: semantic
 */


/* dice::ref2::geom::createRightEdgeLower(unsigned short*&, int, int, int) */

void dice::ref2::geom::createRightEdgeLower(ushort **param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ulonglong uVar8;
  
  sVar6 = (short)param_2;
  sVar5 = (short)param_4;
  uVar2 = sVar5 * (sVar6 + (short)(param_3 << 4) + (short)param_3);
  puVar1 = *param_1;
  sVar3 = (short)(param_4 / 2);
  *puVar1 = uVar2 - sVar3;
  uVar8 = (longlong)(param_4 / 2) + (longlong)param_3 * (longlong)param_4;
  *param_1 = puVar1 + 1;
  uVar4 = sVar5 * (sVar6 + ((short)param_3 + 1) * 0x11);
  uVar7 = (((short)((uVar8 & 0xffffffff) << 4) + (short)uVar8) - sVar3) + sVar6 * sVar5;
  puVar1[1] = uVar7;
  *param_1 = puVar1 + 2;
  puVar1[2] = uVar2;
  *param_1 = puVar1 + 3;
  puVar1[3] = uVar2;
  *param_1 = puVar1 + 4;
  puVar1[4] = uVar7;
  *param_1 = puVar1 + 5;
  puVar1[5] = uVar4;
  *param_1 = puVar1 + 6;
  puVar1[6] = uVar7;
  *param_1 = puVar1 + 7;
  puVar1[7] = uVar4 - sVar3;
  *param_1 = puVar1 + 8;
  puVar1[8] = uVar4;
  *param_1 = puVar1 + 9;
  return;
}


