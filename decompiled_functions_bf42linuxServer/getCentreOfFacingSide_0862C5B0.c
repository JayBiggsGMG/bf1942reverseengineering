// Original: getCentreOfFacingSide
// Cleaned: getCentreOfFacingSide
// Address: 0x0862C5B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTankTurnTo::getCentreOfFacingSide(dice::ref2::Pos2 const&, dice::ref2::Pos2
   const&, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Vec2&) */

void __thiscall
dice::bf::ai::EntryTankTurnTo::getCentreOfFacingSide
          (EntryTankTurnTo *this,Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,
          Vec2 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float local_4c [4];
  float local_3c [11];
  
  fVar7 = _DAT_086648e8;
  iVar11 = 3;
  pfVar8 = local_3c;
  do {
    iVar11 = iVar11 + -1;
    *pfVar8 = 0.0;
    pfVar8[1] = 0.0;
    pfVar8 = pfVar8 + 2;
  } while (iVar11 != -1);
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)param_4;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_4 + 4);
  local_3c[1] = (float)*(undefined4 *)(param_2 + 4);
  local_3c[0] = *(float *)param_2;
  local_3c[2] = (float)*(undefined4 *)param_2;
  local_3c[5] = (float)*(undefined4 *)(param_2 + 4);
  local_3c[4] = (float)*(undefined4 *)param_3;
  local_3c[3] = (float)*(undefined4 *)(param_3 + 4);
  local_3c[6] = (float)*(undefined4 *)param_3;
  local_3c[7] = (float)*(undefined4 *)(param_3 + 4);
  pfVar8 = local_3c;
  iVar11 = 0;
  do {
    fVar6 = *pfVar8 - fVar1;
    fVar5 = pfVar8[1] - fVar3;
    pfVar8[1] = fVar5;
    *pfVar8 = fVar6;
    if ((fVar4 - fVar3) * fVar5 + (fVar2 - fVar1) * fVar6 <= 0.0) {
      local_4c[iVar11] = -1.0;
    }
    else {
      local_4c[iVar11] = fVar5 * fVar5 + fVar6 * fVar6;
    }
    iVar11 = iVar11 + 1;
    pfVar8 = pfVar8 + 2;
  } while (iVar11 < 4);
  uVar12 = 2;
  uVar9 = (uint)(local_4c[0] <= local_4c[1]);
  uVar13 = (uint)(local_4c[1] < local_4c[0]);
  do {
    uVar10 = uVar13;
    uVar14 = uVar12;
    if ((local_4c[uVar13] <= local_4c[uVar12]) &&
       (uVar10 = uVar9, uVar14 = uVar13, local_4c[uVar12] < local_4c[uVar9])) {
      uVar10 = uVar12;
    }
    uVar12 = uVar12 + 1;
    uVar9 = uVar10;
    uVar13 = uVar14;
  } while ((int)uVar12 < 4);
  fVar1 = local_3c[uVar14 * 2 + 1];
  *(float *)param_5 = local_3c[uVar14 * 2];
  *(float *)(param_5 + 4) = fVar1;
  fVar1 = local_3c[uVar10 * 2];
  fVar2 = *(float *)param_5;
  *(float *)param_5 = fVar1 + fVar2;
  fVar3 = local_3c[uVar10 * 2 + 1];
  *(float *)param_5 = (fVar1 + fVar2) * fVar7;
  *(float *)(param_5 + 4) = (fVar3 + *(float *)(param_5 + 4)) * fVar7;
  return;
}

