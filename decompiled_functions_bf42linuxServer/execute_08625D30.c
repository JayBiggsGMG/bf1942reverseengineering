// Original: execute
// Cleaned: execute
// Address: 0x08625D30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToObjectMediumSoldier::execute(dice::bf::ai::BotScript*,
   dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToObjectMediumSoldier::execute
          (EntryMoveToObjectMediumSoldier *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  AIObjectPhysical *this_00;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
  undefined1 extraout_DL;
  undefined1 uVar16;
  undefined1 extraout_DL_00;
  int *piVar17;
  longdouble lVar18;
  longdouble lVar19;
  int *local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  
  cVar6 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  puVar5 = informationManager;
  if (cVar6 != '\0') {
    *param_4 = true;
    goto LAB_08625d5b;
  }
  *param_4 = false;
  uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  uVar8 = uVar7 & 0xffff;
  if (uVar8 == 0) {
LAB_08625db0:
    local_180 = (int *)0x0;
  }
  else {
    uVar7 = uVar7 >> 0x10;
    iVar9 = *puVar5 + uVar8 * 8;
    if (*(ushort *)(iVar9 + -2) != uVar7) goto LAB_08625db0;
    local_180 = *(int **)(iVar9 + -8);
  }
  if (local_180 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  piVar3 = (int *)local_180[8];
  iVar9 = (**(code **)(*piVar3 + 0x98))(piVar3,2,uVar7,uVar7);
  this_00 = (AIObjectPhysical *)(**(code **)(*(int *)local_180[8] + 0x98))((int *)local_180[8],1);
  cVar6 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  uVar16 = extraout_DL;
  if (cVar6 != '\0') {
    iVar12 = (**(code **)(*piVar3 + 0x28))(piVar3);
    AIObjectPhysical::disablePhysics(this_00,iVar12);
    uVar16 = extraout_DL_00;
  }
  infanteryResetControls
            (*(PlayerInput **)(param_2 + 4),(bool)uVar16,SUB41(*(PlayerInput **)(param_2 + 4),0),
             true);
  uVar8 = *(uint *)(param_1 + 100) & 0xffff;
  uVar7 = *informationManager;
  if (uVar8 == 0) {
LAB_08625e5a:
    piVar17 = (int *)0x0;
  }
  else {
    iVar12 = uVar7 + uVar8 * 8;
    uVar7 = (uint)*(ushort *)(iVar12 + -2);
    if (uVar7 != *(uint *)(param_1 + 100) >> 0x10) goto LAB_08625e5a;
    piVar17 = *(int **)(iVar12 + -8);
  }
  if (piVar17 == (int *)0x0) {
    *param_4 = true;
LAB_08625d5b:
    *param_3 = true;
    return 1;
  }
  (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,uVar7);
  pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
  if (*param_3 == false) {
    *param_4 = true;
    return 1;
  }
  pfVar11 = (float *)(**(code **)(*local_180 + 0x1c))(local_180);
  fVar4 = *pfVar11;
  iVar12 = (**(code **)(*local_180 + 0x1c))(local_180);
  local_160 = *(float *)(iVar12 + 8);
  local_164 = fVar4;
  pfVar11 = (float *)(**(code **)(*local_180 + 0x1c))(local_180);
  pfVar13 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
  local_14c = *pfVar13 - *pfVar11;
  local_148 = pfVar13[1] - pfVar11[1];
  local_154 = pfVar13[2] - pfVar11[2];
  local_174 = *pfVar10 - local_164;
  local_170 = pfVar10[1] - local_160;
  fVar4 = SQRT(local_170 * local_170 + local_174 * local_174);
  local_16c = local_174;
  local_168 = local_170;
  local_15c = local_174;
  local_158 = local_170;
  local_144 = local_154;
  lVar18 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  if ((longdouble)fVar4 < lVar18) {
    *param_4 = false;
    return 1;
  }
  pfVar10 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
  pfVar11 = local_10c;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  fVar1 = (float)lVar18;
  lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar19 = (longdouble)
           (**(code **)(*IAIEnvironment::instance + 0x78))(IAIEnvironment::instance,param_2);
  iVar12 = *(int *)(param_1 + 0x14);
  uVar14 = (**(code **)(*local_180 + 0x1c))(local_180);
  lVar18 = (longdouble)
           (**(code **)(*(int *)param_2 + 0xa0))(param_2,uVar14,(float)lVar19,(float)lVar18,uVar14);
  uVar14 = (**(code **)(iVar12 + 0x3c))(param_1 + 0x14,(float)lVar18);
  (**(code **)(*(int *)param_2 + 0x178))(param_2,uVar14);
  fVar2 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
  iVar12 = (**(code **)(*piVar3 + 0xa0))(piVar3);
  if (iVar12 == 2) {
    fVar2 = fVar2 * _DAT_086648e8;
  }
  else {
    if (iVar12 < 3) {
      if (iVar12 == 1) goto LAB_086260a7;
    }
    else if (iVar12 == 3) {
      fVar2 = fVar2 * _DAT_08674bac;
      goto LAB_086260a7;
    }
    fVar2 = 0.0;
  }
LAB_086260a7:
  pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3);
  local_158 = pfVar10[1];
  local_144 = local_168 / fVar4;
  local_148 = 0.0;
  local_14c = local_16c / fVar4;
  local_15c = local_16c;
  local_154 = local_168;
  if (fVar1 * fVar2 <= fVar4) {
    local_15c = fVar1 * local_14c * fVar2;
    local_154 = fVar1 * local_144 * fVar2;
  }
  local_154 = local_154 + pfVar10[2];
  local_15c = local_15c + *pfVar10;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  iVar15 = (**(code **)(*local_180 + 0x1c))(local_180);
  fVar4 = *(float *)(iVar15 + 4);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            (IAIEnvironment::instance,param_2,local_15c,local_154,&local_17c,&local_13c,&local_178);
  if ((fVar4 <= local_17c) || (fVar4 - local_17c <= local_178 + local_178)) {
    local_158 = local_17c + *(float *)(*(int *)(iVar9 + 0x14) + 0x18);
  }
  else {
    local_158 = fVar4 - local_178;
  }
  if (iVar12 == 3) {
    local_158 = local_158 - _DAT_086648e8;
    local_fc = local_13c;
    local_f8 = local_138;
    local_f4 = local_134;
    local_10c[0] = local_138 * local_144 - local_134 * local_148;
    local_10c[1] = local_134 * local_14c - local_144 * local_13c;
    local_10c[2] = local_13c * local_148 - local_14c * local_138;
    fVar4 = local_10c[0] * local_10c[0] + local_10c[1] * local_10c[1] + local_10c[2] * local_10c[2];
    if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar4)) {
        fVar4 = 1.0 / SQRT(fVar4);
        local_10c[0] = local_10c[0] * fVar4;
        local_10c[1] = local_10c[1] * fVar4;
        local_10c[2] = fVar4 * local_10c[2];
      }
      else {
        local_10c[0] = 0.0;
        local_10c[1] = 0.0;
        local_10c[2] = 0.0;
      }
    }
    local_14c = local_10c[1] * local_134 - local_138 * local_10c[2];
    local_148 = local_10c[2] * local_13c - local_134 * local_10c[0];
    local_144 = local_10c[0] * local_138 - local_10c[1] * local_13c;
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_14c);
  }
  else {
    local_10c[0] = local_144 - local_148 * 0.0;
    local_10c[2] = local_148 * 0.0 - local_14c;
    local_fc = 0.0;
    local_f8 = 1.0;
    local_f4 = 0.0;
    local_10c[1] = local_14c * 0.0 - local_144 * 0.0;
  }
  local_ec = local_14c;
  local_e8 = local_148;
  local_e4 = local_144;
  local_dc = local_15c;
  local_d8 = local_158;
  local_d4 = local_154;
  iVar9 = *piVar3;
  uVar14 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
  (**(code **)(iVar9 + 0xac))(piVar3,local_10c,uVar14);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}

