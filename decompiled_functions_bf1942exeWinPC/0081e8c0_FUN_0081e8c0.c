// Function: FUN_0081e8c0
// Address: 0081e8c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081e8c0(uint *param_1,uint *param_2,uint *param_3)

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
  
  fVar6 = (float)(*param_1 & _DAT_0095cc40);
  fVar10 = (float)(param_1[1] & uRam0095cc44);
  fVar14 = (float)(param_1[2] & uRam0095cc48);
  fVar18 = (float)(param_1[3] & uRam0095cc4c);
  uVar22 = param_1[1] & uRam0095cc34;
  uVar23 = param_1[2] & uRam0095cc38;
  uVar24 = param_1[3] & uRam0095cc3c;
  fVar7 = fVar6 * _DAT_0095cc20 + _DAT_0095cbd0;
  fVar11 = fVar10 * fRam0095cc24 + fRam0095cbd4;
  fVar15 = fVar14 * fRam0095cc28 + fRam0095cbd8;
  fVar19 = fVar18 * fRam0095cc2c + fRam0095cbdc;
  fVar8 = fVar7 - _DAT_0095cbd0;
  fVar12 = fVar11 - fRam0095cbd4;
  fVar16 = fVar15 - fRam0095cbd8;
  fVar20 = fVar19 - fRam0095cbdc;
  fVar6 = (((fVar6 - _DAT_0095cc10 * fVar8) - _DAT_0095cc00 * fVar8) - _DAT_0095cbf0 * fVar8) -
          _DAT_0095cbe0 * fVar8;
  fVar8 = (((fVar10 - fRam0095cc14 * fVar12) - fRam0095cc04 * fVar12) - fRam0095cbf4 * fVar12) -
          fRam0095cbe4 * fVar12;
  fVar10 = (((fVar14 - fRam0095cc18 * fVar16) - fRam0095cc08 * fVar16) - fRam0095cbf8 * fVar16) -
           fRam0095cbe8 * fVar16;
  fVar12 = (((fVar18 - fRam0095cc1c * fVar20) - fRam0095cc0c * fVar20) - fRam0095cbfc * fVar20) -
           fRam0095cbec * fVar20;
  fVar14 = fVar6 * fVar6;
  fVar16 = fVar8 * fVar8;
  fVar18 = fVar10 * fVar10;
  fVar20 = fVar12 * fVar12;
  uVar25 = (uint)fVar7 & _DAT_0095cba0;
  uVar26 = (uint)fVar11 & uRam0095cba4;
  uVar27 = (uint)fVar15 & uRam0095cba8;
  uVar28 = (uint)fVar19 & uRam0095cbac;
  uVar9 = uVar25 & _DAT_0095cb90;
  uVar13 = uVar26 & uRam0095cb94;
  uVar17 = uVar27 & uRam0095cb98;
  uVar21 = uVar28 & uRam0095cb9c;
  uVar1 = uVar26 - uVar13 & _DAT_0095cb80;
  uVar2 = uVar27 - uVar17 & _DAT_0095cb80;
  uVar3 = uVar28 - uVar21 & _DAT_0095cb80;
  uVar4 = uVar25 + uVar9 & _DAT_0095cb80;
  uVar26 = uVar26 + uVar13 & _DAT_0095cb80;
  uVar27 = uVar27 + uVar17 & _DAT_0095cb80;
  uVar28 = uVar28 + uVar21 & _DAT_0095cb80;
  uVar5 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar13 = -(uint)((float)(uVar13 << 0x1e) != 0.0);
  uVar17 = -(uint)((float)(uVar17 << 0x1e) != 0.0);
  uVar21 = -(uint)((float)(uVar21 << 0x1e) != 0.0);
  fVar6 = (((_DAT_0095cbc0 * fVar14 + _DAT_0095cb70) * fVar14 + _DAT_0095cb50) * fVar14 +
          _DAT_0095cb30) * fVar6;
  fVar8 = (((fRam0095cbc4 * fVar16 + fRam0095cb74) * fVar16 + fRam0095cb54) * fVar16 + fRam0095cb34)
          * fVar8;
  fVar10 = (((fRam0095cbc8 * fVar18 + fRam0095cb78) * fVar18 + fRam0095cb58) * fVar18 + fRam0095cb38
           ) * fVar10;
  fVar12 = (((fRam0095cbcc * fVar20 + fRam0095cb7c) * fVar20 + fRam0095cb5c) * fVar20 + fRam0095cb3c
           ) * fVar12;
  fVar7 = (((_DAT_0095cbb0 * fVar14 + _DAT_0095cb60) * fVar14 + _DAT_0095cb40) * fVar14 +
          _DAT_0095cb20) * fVar14 + _DAT_0095cb10;
  fVar11 = (((fRam0095cbb4 * fVar16 + fRam0095cb64) * fVar16 + fRam0095cb44) * fVar16 + fRam0095cb24
           ) * fVar16 + fRam0095cb14;
  fVar14 = (((fRam0095cbb8 * fVar18 + fRam0095cb68) * fVar18 + fRam0095cb48) * fVar18 + fRam0095cb28
           ) * fVar18 + fRam0095cb18;
  fVar15 = (((fRam0095cbbc * fVar20 + fRam0095cb6c) * fVar20 + fRam0095cb4c) * fVar20 + fRam0095cb2c
           ) * fVar20 + fRam0095cb1c;
  *param_2 = (~uVar5 & (uint)fVar6 | uVar5 & (uint)fVar7) ^
             (uVar25 - uVar9 & _DAT_0095cb80) << 0x1e ^ *param_1 & _DAT_0095cc30;
  param_2[1] = (~uVar13 & (uint)fVar8 | uVar13 & (uint)fVar11) ^ uVar1 << 0x1e ^ uVar22;
  param_2[2] = (~uVar17 & (uint)fVar10 | uVar17 & (uint)fVar14) ^ uVar2 << 0x1e ^ uVar23;
  param_2[3] = (~uVar21 & (uint)fVar12 | uVar21 & (uint)fVar15) ^ uVar3 << 0x1e ^ uVar24;
  *param_3 = (uVar5 & (uint)fVar6 | ~uVar5 & (uint)fVar7) ^ uVar4 << 0x1e;
  param_3[1] = (uVar13 & (uint)fVar8 | ~uVar13 & (uint)fVar11) ^ uVar26 << 0x1e;
  param_3[2] = (uVar17 & (uint)fVar10 | ~uVar17 & (uint)fVar14) ^ uVar27 << 0x1e;
  param_3[3] = (uVar21 & (uint)fVar12 | ~uVar21 & (uint)fVar15) ^ uVar28 << 0x1e;
  return;
}


