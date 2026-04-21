// Original: getS3TC1BlockColors
// Cleaned: getS3TC1BlockColors
// Address: 0x083DD470


/* dice::ref2::geom::PatchTerrain::getS3TC1BlockColors(dice::ref2::S3TC1Block&,
   dice::ref2::RGBColor*) */

undefined4 __thiscall
dice::ref2::geom::PatchTerrain::getS3TC1BlockColors
          (PatchTerrain *this,S3TC1Block *param_1,RGBColor *param_2)

{
  RGBColor RVar1;
  int iVar2;
  ushort uVar3;
  longlong lVar4;
  RGBColor RVar5;
  RGBColor RVar6;
  uint uVar7;
  RGBColor RVar8;
  
  RVar5 = (RGBColor)((byte)((ushort)*(undefined2 *)param_1 >> 8) & 0xf8);
  *param_2 = RVar5;
  RVar6 = (RGBColor)((char)(*(ushort *)param_1 >> 5) << 2);
  param_2[1] = RVar6;
  RVar8 = (RGBColor)((char)*param_1 << 3);
  param_2[2] = RVar8;
  uVar3 = *(ushort *)(param_1 + 2);
  iVar2 = (uint)(uVar3 >> 0xb) * 8;
  param_2[3] = SUB41(iVar2,0);
  uVar7 = (uint)(*(ushort *)(param_1 + 2) >> 5) * 4;
  param_2[4] = SUB41(uVar7,0);
  uVar7 = uVar7 & 0xff;
  RVar1 = (RGBColor)((char)param_1[2] * '\b');
  param_2[5] = RVar1;
  param_2[6] = SUB81((ulonglong)((longlong)(int)(iVar2 + (uint)(byte)RVar5 * 2) * 0x55555556) >>
                     0x20,0);
  param_2[7] = SUB81((ulonglong)((longlong)(int)(uVar7 + (uint)(byte)RVar6 * 2) * 0x55555556) >>
                     0x20,0);
  param_2[8] = SUB81((ulonglong)
                     ((longlong)(int)((uint)(byte)RVar1 + (uint)(byte)RVar8 * 2) * 0x55555556) >>
                     0x20,0);
  param_2[9] = SUB81((ulonglong)
                     ((longlong)(int)((uint)(byte)RVar5 + (uint)(uVar3 >> 0xb) * 0x10) * 0x55555556)
                     >> 0x20,0);
  param_2[10] = SUB81((ulonglong)((longlong)(int)((uint)(byte)RVar6 + uVar7 * 2) * 0x55555556) >>
                      0x20,0);
  lVar4 = (longlong)(int)((uint)(byte)RVar8 + (uint)(byte)RVar1 * 2) * 0x55555556;
  param_2[0xb] = SUB81((ulonglong)lVar4 >> 0x20,0);
  return (int)lVar4;
}

