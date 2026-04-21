/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getS3TC1BlockColors
 * Entry: 002e6d4c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getS3TC1BlockColors(dice::ref2::S3TC1Block&,
   dice::ref2::RGBColor*) */

void __thiscall
dice::ref2::geom::PatchTerrain::getS3TC1BlockColors
          (PatchTerrain *this,S3TC1Block *param_1,RGBColor *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar1 = *(ushort *)param_1;
  uVar11 = ((ulonglong)uVar1 << 0x20) >> 0x28 & 0xf8;
  *param_2 = SUB81(uVar11,0);
  uVar2 = *(ushort *)param_1;
  uVar12 = ((ulonglong)uVar2 << 0x20) >> 0x23 & 0xfc;
  param_2[1] = SUB81(uVar12,0);
  uVar3 = *(ushort *)param_1;
  iVar5 = (uVar3 & 0x1f) * 8;
  param_2[2] = SUB41(iVar5,0);
  uVar4 = *(ushort *)(param_1 + 2);
  uVar10 = ((ulonglong)uVar4 << 0x20) >> 0x28 & 0xf8;
  param_2[3] = SUB81(uVar10,0);
  iVar9 = (int)uVar10 + (uVar1 >> 7 & 0x1f0);
  uVar1 = *(ushort *)(param_1 + 2);
  uVar10 = ((ulonglong)uVar1 << 0x20) >> 0x23 & 0xfc;
  param_2[4] = SUB81(uVar10,0);
  iVar8 = (int)uVar10 + (uVar2 >> 2 & 0x1f8);
  uVar2 = *(ushort *)(param_1 + 2);
  iVar7 = (uVar2 & 0x1f) * 8;
  iVar6 = iVar7 + (uVar3 & 0x1f) * 0x10;
  param_2[5] = SUB41(iVar7,0);
  iVar7 = (int)uVar11 + (uVar4 >> 7 & 0x1f0);
  param_2[6] = (RGBColor)((char)((ulonglong)(longlong)iVar9 / 3) + (char)(iVar9 >> 7));
  param_2[7] = (RGBColor)((char)((ulonglong)(longlong)iVar8 / 3) + (char)(iVar8 >> 7));
  iVar8 = (int)uVar12 + (uVar1 >> 2 & 0x1f8);
  iVar5 = iVar5 + (uVar2 & 0x1f) * 0x10;
  param_2[8] = (RGBColor)((char)((ulonglong)(longlong)iVar6 / 3) + (char)(iVar6 >> 7));
  param_2[9] = (RGBColor)((char)((ulonglong)(longlong)iVar7 / 3) + (char)(iVar7 >> 7));
  param_2[10] = (RGBColor)((char)((ulonglong)(longlong)iVar8 / 3) + (char)(iVar8 >> 7));
  param_2[0xb] = (RGBColor)((char)((ulonglong)(longlong)iVar5 / 3) + (char)(iVar5 >> 7));
  return;
}


