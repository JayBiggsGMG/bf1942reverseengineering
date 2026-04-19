// Function: FUN_0081eba0
// Address: 0081eba0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081eba0(uint *param_1,uint *param_2,uint *param_3)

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
  
  fVar16 = (float)(*param_1 & _DAT_0095ce60);
  fVar17 = (float)(param_1[1] & uRam0095ce64);
  fVar25 = (float)(param_1[2] & uRam0095ce68);
  fVar26 = (float)(param_1[3] & uRam0095ce6c);
  uVar13 = param_1[1] & uRam0095ce54;
  uVar14 = param_1[2] & uRam0095ce58;
  uVar15 = param_1[3] & uRam0095ce5c;
  fVar1 = fVar16 * _DAT_0095ce40 + _DAT_0095cdf0;
  fVar4 = fVar17 * fRam0095ce44 + fRam0095cdf4;
  fVar7 = fVar25 * fRam0095ce48 + fRam0095cdf8;
  fVar10 = fVar26 * fRam0095ce4c + fRam0095cdfc;
  fVar2 = fVar1 - _DAT_0095cdf0;
  fVar5 = fVar4 - fRam0095cdf4;
  fVar8 = fVar7 - fRam0095cdf8;
  fVar11 = fVar10 - fRam0095cdfc;
  fVar16 = (((fVar16 - _DAT_0095ce30 * fVar2) - _DAT_0095ce20 * fVar2) - _DAT_0095ce10 * fVar2) -
           _DAT_0095ce00 * fVar2;
  fVar2 = (((fVar17 - fRam0095ce34 * fVar5) - fRam0095ce24 * fVar5) - fRam0095ce14 * fVar5) -
          fRam0095ce04 * fVar5;
  fVar17 = (((fVar25 - fRam0095ce38 * fVar8) - fRam0095ce28 * fVar8) - fRam0095ce18 * fVar8) -
           fRam0095ce08 * fVar8;
  fVar5 = (((fVar26 - fRam0095ce3c * fVar11) - fRam0095ce2c * fVar11) - fRam0095ce1c * fVar11) -
          fRam0095ce0c * fVar11;
  fVar25 = fVar16 * fVar16;
  fVar8 = fVar2 * fVar2;
  fVar26 = fVar17 * fVar17;
  fVar11 = fVar5 * fVar5;
  uVar18 = (uint)fVar1 & _DAT_0095cdc0;
  uVar19 = (uint)fVar4 & uRam0095cdc4;
  uVar21 = (uint)fVar7 & uRam0095cdc8;
  uVar23 = (uint)fVar10 & uRam0095cdcc;
  uVar3 = uVar18 & _DAT_0095cdb0;
  uVar6 = uVar19 & uRam0095cdb4;
  uVar9 = uVar21 & uRam0095cdb8;
  uVar12 = uVar23 & uRam0095cdbc;
  uVar20 = uVar19 - uVar6 & uRam0095cda4;
  uVar22 = uVar21 - uVar9 & uRam0095cda8;
  uVar24 = uVar23 - uVar12 & uRam0095cdac;
  uVar27 = uVar18 + uVar3 & _DAT_0095cda0;
  uVar28 = uVar19 + uVar6 & uRam0095cda4;
  uVar21 = uVar21 + uVar9 & uRam0095cda8;
  uVar23 = uVar23 + uVar12 & uRam0095cdac;
  uVar19 = -(uint)((float)(uVar3 << 0x1e) != 0.0);
  uVar6 = -(uint)((float)(uVar6 << 0x1e) != 0.0);
  uVar9 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar12 = -(uint)((float)(uVar12 << 0x1e) != 0.0);
  fVar16 = (((_DAT_0095cde0 * fVar25 + _DAT_0095cd90) * fVar25 + _DAT_0095cd70) * fVar25 +
           _DAT_0095cd50) * fVar16;
  fVar2 = (((fRam0095cde4 * fVar8 + fRam0095cd94) * fVar8 + fRam0095cd74) * fVar8 + fRam0095cd54) *
          fVar2;
  fVar17 = (((fRam0095cde8 * fVar26 + fRam0095cd98) * fVar26 + fRam0095cd78) * fVar26 + fRam0095cd58
           ) * fVar17;
  fVar5 = (((fRam0095cdec * fVar11 + fRam0095cd9c) * fVar11 + fRam0095cd7c) * fVar11 + fRam0095cd5c)
          * fVar5;
  fVar1 = (((_DAT_0095cdd0 * fVar25 + _DAT_0095cd80) * fVar25 + _DAT_0095cd60) * fVar25 +
          _DAT_0095cd40) * fVar25 + _DAT_0095cd30;
  fVar4 = (((fRam0095cdd4 * fVar8 + fRam0095cd84) * fVar8 + fRam0095cd64) * fVar8 + fRam0095cd44) *
          fVar8 + fRam0095cd34;
  fVar25 = (((fRam0095cdd8 * fVar26 + fRam0095cd88) * fVar26 + fRam0095cd68) * fVar26 + fRam0095cd48
           ) * fVar26 + fRam0095cd38;
  fVar7 = (((fRam0095cddc * fVar11 + fRam0095cd8c) * fVar11 + fRam0095cd6c) * fVar11 + fRam0095cd4c)
          * fVar11 + fRam0095cd3c;
  *param_2 = (~uVar19 & (uint)fVar16 | uVar19 & (uint)fVar1) ^
             (uVar18 - uVar3 & _DAT_0095cda0) << 0x1e ^ *param_1 & _DAT_0095ce50;
  param_2[1] = (~uVar6 & (uint)fVar2 | uVar6 & (uint)fVar4) ^ uVar20 << 0x1e ^ uVar13;
  param_2[2] = (~uVar9 & (uint)fVar17 | uVar9 & (uint)fVar25) ^ uVar22 << 0x1e ^ uVar14;
  param_2[3] = (~uVar12 & (uint)fVar5 | uVar12 & (uint)fVar7) ^ uVar24 << 0x1e ^ uVar15;
  *param_3 = (uVar19 & (uint)fVar16 | ~uVar19 & (uint)fVar1) ^ uVar27 << 0x1e;
  param_3[1] = (uVar6 & (uint)fVar2 | ~uVar6 & (uint)fVar4) ^ uVar28 << 0x1e;
  param_3[2] = (uVar9 & (uint)fVar17 | ~uVar9 & (uint)fVar25) ^ uVar21 << 0x1e;
  param_3[3] = (uVar12 & (uint)fVar5 | ~uVar12 & (uint)fVar7) ^ uVar23 << 0x1e;
  return;
}


