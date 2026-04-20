/*
 * Program: BF1942_r.exe
 * Function: FUN_0094d850
 * Entry: 0094d850
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094d850(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  fVar6 = (float)(*param_1 & _DAT_00c01820);
  fVar10 = (float)(param_1[1] & uRam00c01824);
  fVar14 = (float)(param_1[2] & uRam00c01828);
  fVar18 = (float)(param_1[3] & uRam00c0182c);
  uVar22 = param_1[1] & uRam00c01814;
  uVar23 = param_1[2] & uRam00c01818;
  uVar24 = param_1[3] & uRam00c0181c;
  fVar7 = fVar6 * _DAT_00c01800 + _DAT_00c017b0;
  fVar11 = fVar10 * fRam00c01804 + fRam00c017b4;
  fVar15 = fVar14 * fRam00c01808 + fRam00c017b8;
  fVar19 = fVar18 * fRam00c0180c + fRam00c017bc;
  fVar8 = fVar7 - _DAT_00c017b0;
  fVar12 = fVar11 - fRam00c017b4;
  fVar16 = fVar15 - fRam00c017b8;
  fVar20 = fVar19 - fRam00c017bc;
  fVar6 = (((fVar6 - _DAT_00c017f0 * fVar8) - _DAT_00c017e0 * fVar8) - _DAT_00c017d0 * fVar8) -
          _DAT_00c017c0 * fVar8;
  fVar8 = (((fVar10 - fRam00c017f4 * fVar12) - fRam00c017e4 * fVar12) - fRam00c017d4 * fVar12) -
          fRam00c017c4 * fVar12;
  fVar10 = (((fVar14 - fRam00c017f8 * fVar16) - fRam00c017e8 * fVar16) - fRam00c017d8 * fVar16) -
           fRam00c017c8 * fVar16;
  fVar12 = (((fVar18 - fRam00c017fc * fVar20) - fRam00c017ec * fVar20) - fRam00c017dc * fVar20) -
           fRam00c017cc * fVar20;
  fVar14 = fVar6 * fVar6;
  fVar16 = fVar8 * fVar8;
  fVar18 = fVar10 * fVar10;
  fVar20 = fVar12 * fVar12;
  uVar25 = (uint)fVar7 & _DAT_00c01780;
  uVar26 = (uint)fVar11 & uRam00c01784;
  uVar27 = (uint)fVar15 & uRam00c01788;
  uVar28 = (uint)fVar19 & uRam00c0178c;
  uVar9 = uVar25 & _DAT_00c01770;
  uVar13 = uVar26 & uRam00c01774;
  uVar17 = uVar27 & uRam00c01778;
  uVar21 = uVar28 & uRam00c0177c;
  uVar1 = uVar26 - uVar13 & _DAT_00c01760;
  uVar2 = uVar27 - uVar17 & _DAT_00c01760;
  uVar3 = uVar28 - uVar21 & _DAT_00c01760;
  uVar4 = uVar25 + uVar9 & _DAT_00c01760;
  uVar26 = uVar26 + uVar13 & _DAT_00c01760;
  uVar27 = uVar27 + uVar17 & _DAT_00c01760;
  uVar28 = uVar28 + uVar21 & _DAT_00c01760;
  uVar5 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar13 = -(uint)((float)(uVar13 << 0x1e) != 0.0);
  uVar17 = -(uint)((float)(uVar17 << 0x1e) != 0.0);
  uVar21 = -(uint)((float)(uVar21 << 0x1e) != 0.0);
  fVar6 = (((_DAT_00c017a0 * fVar14 + _DAT_00c01750) * fVar14 + _DAT_00c01730) * fVar14 +
          _DAT_00c01710) * fVar6;
  fVar8 = (((fRam00c017a4 * fVar16 + fRam00c01754) * fVar16 + fRam00c01734) * fVar16 + fRam00c01714)
          * fVar8;
  fVar10 = (((fRam00c017a8 * fVar18 + fRam00c01758) * fVar18 + fRam00c01738) * fVar18 + fRam00c01718
           ) * fVar10;
  fVar12 = (((fRam00c017ac * fVar20 + fRam00c0175c) * fVar20 + fRam00c0173c) * fVar20 + fRam00c0171c
           ) * fVar12;
  fVar7 = (((_DAT_00c01790 * fVar14 + _DAT_00c01740) * fVar14 + _DAT_00c01720) * fVar14 +
          _DAT_00c01700) * fVar14 + _DAT_00c016f0;
  fVar11 = (((fRam00c01794 * fVar16 + fRam00c01744) * fVar16 + fRam00c01724) * fVar16 + fRam00c01704
           ) * fVar16 + fRam00c016f4;
  fVar14 = (((fRam00c01798 * fVar18 + fRam00c01748) * fVar18 + fRam00c01728) * fVar18 + fRam00c01708
           ) * fVar18 + fRam00c016f8;
  fVar15 = (((fRam00c0179c * fVar20 + fRam00c0174c) * fVar20 + fRam00c0172c) * fVar20 + fRam00c0170c
           ) * fVar20 + fRam00c016fc;
  *param_2 = (~uVar5 & (uint)fVar6 | uVar5 & (uint)fVar7) ^
             (uVar25 - uVar9 & _DAT_00c01760) << 0x1e ^ *param_1 & _DAT_00c01810;
  param_2[1] = (~uVar13 & (uint)fVar8 | uVar13 & (uint)fVar11) ^ uVar1 << 0x1e ^ uVar22;
  param_2[2] = (~uVar17 & (uint)fVar10 | uVar17 & (uint)fVar14) ^ uVar2 << 0x1e ^ uVar23;
  param_2[3] = (~uVar21 & (uint)fVar12 | uVar21 & (uint)fVar15) ^ uVar3 << 0x1e ^ uVar24;
  *param_3 = (uVar5 & (uint)fVar6 | ~uVar5 & (uint)fVar7) ^ uVar4 << 0x1e;
  param_3[1] = (uVar13 & (uint)fVar8 | ~uVar13 & (uint)fVar11) ^ uVar26 << 0x1e;
  param_3[2] = (uVar17 & (uint)fVar10 | ~uVar17 & (uint)fVar14) ^ uVar27 << 0x1e;
  param_3[3] = (uVar21 & (uint)fVar12 | ~uVar21 & (uint)fVar15) ^ uVar28 << 0x1e;
  return;
}


