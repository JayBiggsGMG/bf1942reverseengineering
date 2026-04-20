/*
 * Program: BF1942_r.exe
 * Function: FUN_0094e020
 * Entry: 0094e020
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094e020(uint *param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  
  fVar16 = (float)(*param_1 & _DAT_00c01a40);
  fVar17 = (float)(param_1[1] & uRam00c01a44);
  fVar25 = (float)(param_1[2] & uRam00c01a48);
  fVar26 = (float)(param_1[3] & uRam00c01a4c);
  uVar13 = param_1[1] & uRam00c01a34;
  uVar14 = param_1[2] & uRam00c01a38;
  uVar15 = param_1[3] & uRam00c01a3c;
  fVar1 = fVar16 * _DAT_00c01a20 + _DAT_00c019d0;
  fVar4 = fVar17 * fRam00c01a24 + fRam00c019d4;
  fVar7 = fVar25 * fRam00c01a28 + fRam00c019d8;
  fVar10 = fVar26 * fRam00c01a2c + fRam00c019dc;
  fVar2 = fVar1 - _DAT_00c019d0;
  fVar5 = fVar4 - fRam00c019d4;
  fVar8 = fVar7 - fRam00c019d8;
  fVar11 = fVar10 - fRam00c019dc;
  fVar16 = (((fVar16 - _DAT_00c01a10 * fVar2) - _DAT_00c01a00 * fVar2) - _DAT_00c019f0 * fVar2) -
           _DAT_00c019e0 * fVar2;
  fVar2 = (((fVar17 - fRam00c01a14 * fVar5) - fRam00c01a04 * fVar5) - fRam00c019f4 * fVar5) -
          fRam00c019e4 * fVar5;
  fVar17 = (((fVar25 - fRam00c01a18 * fVar8) - fRam00c01a08 * fVar8) - fRam00c019f8 * fVar8) -
           fRam00c019e8 * fVar8;
  fVar5 = (((fVar26 - fRam00c01a1c * fVar11) - fRam00c01a0c * fVar11) - fRam00c019fc * fVar11) -
          fRam00c019ec * fVar11;
  fVar25 = fVar16 * fVar16;
  fVar8 = fVar2 * fVar2;
  fVar26 = fVar17 * fVar17;
  fVar11 = fVar5 * fVar5;
  uVar18 = (uint)fVar1 & _DAT_00c019a0;
  uVar19 = (uint)fVar4 & uRam00c019a4;
  uVar21 = (uint)fVar7 & uRam00c019a8;
  uVar23 = (uint)fVar10 & uRam00c019ac;
  uVar3 = uVar18 & _DAT_00c01990;
  uVar6 = uVar19 & uRam00c01994;
  uVar9 = uVar21 & uRam00c01998;
  uVar12 = uVar23 & uRam00c0199c;
  uVar20 = uVar19 - uVar6 & uRam00c01984;
  uVar22 = uVar21 - uVar9 & uRam00c01988;
  uVar24 = uVar23 - uVar12 & uRam00c0198c;
  uVar27 = uVar18 + uVar3 & _DAT_00c01980;
  uVar28 = uVar19 + uVar6 & uRam00c01984;
  uVar21 = uVar21 + uVar9 & uRam00c01988;
  uVar23 = uVar23 + uVar12 & uRam00c0198c;
  uVar19 = -(uint)((float)(uVar3 << 0x1e) != 0.0);
  uVar6 = -(uint)((float)(uVar6 << 0x1e) != 0.0);
  uVar9 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar12 = -(uint)((float)(uVar12 << 0x1e) != 0.0);
  fVar16 = (((_DAT_00c019c0 * fVar25 + _DAT_00c01970) * fVar25 + _DAT_00c01950) * fVar25 +
           _DAT_00c01930) * fVar16;
  fVar2 = (((fRam00c019c4 * fVar8 + fRam00c01974) * fVar8 + fRam00c01954) * fVar8 + fRam00c01934) *
          fVar2;
  fVar17 = (((fRam00c019c8 * fVar26 + fRam00c01978) * fVar26 + fRam00c01958) * fVar26 + fRam00c01938
           ) * fVar17;
  fVar5 = (((fRam00c019cc * fVar11 + fRam00c0197c) * fVar11 + fRam00c0195c) * fVar11 + fRam00c0193c)
          * fVar5;
  fVar1 = (((_DAT_00c019b0 * fVar25 + _DAT_00c01960) * fVar25 + _DAT_00c01940) * fVar25 +
          _DAT_00c01920) * fVar25 + _DAT_00c01910;
  fVar4 = (((fRam00c019b4 * fVar8 + fRam00c01964) * fVar8 + fRam00c01944) * fVar8 + fRam00c01924) *
          fVar8 + fRam00c01914;
  fVar25 = (((fRam00c019b8 * fVar26 + fRam00c01968) * fVar26 + fRam00c01948) * fVar26 + fRam00c01928
           ) * fVar26 + fRam00c01918;
  fVar7 = (((fRam00c019bc * fVar11 + fRam00c0196c) * fVar11 + fRam00c0194c) * fVar11 + fRam00c0192c)
          * fVar11 + fRam00c0191c;
  *param_2 = (~uVar19 & (uint)fVar16 | uVar19 & (uint)fVar1) ^
             (uVar18 - uVar3 & _DAT_00c01980) << 0x1e ^ *param_1 & _DAT_00c01a30;
  param_2[1] = (~uVar6 & (uint)fVar2 | uVar6 & (uint)fVar4) ^ uVar20 << 0x1e ^ uVar13;
  param_2[2] = (~uVar9 & (uint)fVar17 | uVar9 & (uint)fVar25) ^ uVar22 << 0x1e ^ uVar14;
  param_2[3] = (~uVar12 & (uint)fVar5 | uVar12 & (uint)fVar7) ^ uVar24 << 0x1e ^ uVar15;
  *param_3 = (uVar19 & (uint)fVar16 | ~uVar19 & (uint)fVar1) ^ uVar27 << 0x1e;
  param_3[1] = (uVar6 & (uint)fVar2 | ~uVar6 & (uint)fVar4) ^ uVar28 << 0x1e;
  param_3[2] = (uVar9 & (uint)fVar17 | ~uVar9 & (uint)fVar25) ^ uVar21 << 0x1e;
  param_3[3] = (uVar12 & (uint)fVar5 | ~uVar12 & (uint)fVar7) ^ uVar23 << 0x1e;
  return;
}


