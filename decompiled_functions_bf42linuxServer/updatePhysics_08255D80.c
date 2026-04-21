// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x08255D80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsWing::updatePhysics(float) */

void dice::ref2::world::PhysicsWing::updatePhysics(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  code *pcVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  undefined2 extraout_var;
  int iVar15;
  float **ppfVar16;
  bool bVar17;
  ushort uVar18;
  longdouble lVar19;
  longdouble lVar20;
  longdouble lVar21;
  float *local_104;
  float *pfStack_100;
  float local_fc;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float *local_b4;
  float local_ac [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_6c;
  float local_68;
  float *local_64;
  float local_5c;
  float local_58;
  float *local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_e0 = *(float *)(*(int *)((int)param_1 + 0xa0) + 0x14c) +
             *(float *)(*(int *)((int)param_1 + 0xa0) + 0x148);
  lVar19 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem);
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = (float *)0x0;
  local_e0 = (float)((lVar19 * (longdouble)local_e0) / (longdouble)_DAT_0868506c);
  piVar11 = (int *)PhysicsNode::getTopFixParent((PhysicsNode *)param_1);
  pfVar12 = (float *)(**(code **)(*piVar11 + 0x20))(piVar11);
  pfVar14 = local_ac;
  for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar14 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  iVar13 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  iVar15 = *(int *)((int)param_1 + 0x9c);
  local_bc = *(float *)(iVar15 + 0x1bc) + *(float *)(iVar13 + 0x30);
  local_b8 = *(float *)(iVar15 + 0x1c0) + *(float *)(iVar13 + 0x34);
  local_b4 = (float *)(*(float *)(iVar15 + 0x1c4) + *(float *)(iVar13 + 0x38));
  local_3c = local_ac[0] * local_bc + local_9c * local_b8 + local_8c * (float)local_b4;
  local_38 = local_ac[1] * local_bc + local_98 * local_b8 + local_88 * (float)local_b4;
  local_34 = local_bc * local_ac[2] + local_b8 * local_94 + (float)local_b4 * local_84;
  local_2c = local_bc;
  local_28 = local_b8;
  local_24 = (float)local_b4;
  piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  pfVar14 = (float *)(**(code **)(*piVar11 + 0x2c))(piVar11);
  local_bc = *pfVar14 + local_3c;
  local_104 = (float *)(pfVar14[2] + local_34);
  local_b8 = pfVar14[1] + local_38;
  local_b4 = local_104;
  local_6c = local_bc;
  local_68 = local_b8;
  local_64 = local_104;
  lVar19 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_bc);
  lVar20 = (longdouble)local_68;
  uVar18 = (ushort)(lVar19 < lVar20) << 8 | (ushort)(NAN(lVar19) || NAN(lVar20)) << 10 |
           (ushort)(lVar19 == lVar20) << 0xe;
  pfStack_100 = (float *)CONCAT22(extraout_var,uVar18);
  bVar17 = (char)(uVar18 >> 8) != '\0';
  if (bVar17) {
    local_104 = &local_6c;
    (**(code **)(*(int *)param_1 + 0x74))(&local_cc,param_1);
    (**(code **)(*basicPhysicsSystem + 0x1c))(&local_dc,basicPhysicsSystem);
    local_bc = local_cc - local_dc;
    local_b8 = local_c8 - local_d8;
    local_b4 = (float *)(local_c4 - local_d4);
    ppfVar16 = &local_104;
  }
  else {
    local_104 = &local_6c;
    pfStack_100 = pfVar12;
    (**(code **)(*(int *)param_1 + 0x74))(&local_bc,param_1);
    ppfVar16 = &pfStack_100;
  }
  local_dc = *(float *)((int)param_1 + 0xb4);
  local_d8 = *(float *)((int)param_1 + 0xb8);
  local_d4 = *(float *)((int)param_1 + 0xbc);
  local_cc = *(float *)((int)param_1 + 0xc4);
  local_c8 = *(float *)((int)param_1 + 200);
  local_c4 = *(float *)((int)param_1 + 0xcc);
  *(float *)((int)ppfVar16 + -4) = local_e0;
  *(float **)((int)ppfVar16 + -8) = &local_dc;
  *(float **)((int)ppfVar16 + -0xc) = &local_cc;
  *(float **)((int)ppfVar16 + -0x10) = &local_5c;
  *(undefined4 *)((int)ppfVar16 + -0x14) = 0x8256008;
  local_5c = local_bc;
  local_58 = local_b8;
  local_54 = local_b4;
  lVar19 = (longdouble)
           calculateLift(*(Vec3 **)((int)ppfVar16 + -0x10),*(Vec3 **)((int)ppfVar16 + -0xc),
                         *(Vec3 **)((int)ppfVar16 + -8),*(float *)((int)ppfVar16 + -4));
  if (bVar17) {
    iVar15 = *basicPhysicsSystem;
    *(int **)((int)ppfVar16 + -0x10) = basicPhysicsSystem;
    local_fc = (float)lVar19;
    pcVar10 = *(code **)(iVar15 + 0x24);
    *(undefined4 *)((int)ppfVar16 + -0x14) = 0x825628d;
    lVar21 = (longdouble)(*pcVar10)();
    lVar19 = (longdouble)1;
    lVar20 = (longdouble)local_68 / lVar21;
    if (lVar19 < (longdouble)local_68 / lVar21) {
      lVar20 = lVar19;
    }
    if (lVar20 < (longdouble)0) {
      lVar20 = (longdouble)0;
    }
    lVar19 = (longdouble)local_fc * (lVar19 - lVar20);
  }
  else {
    lVar19 = lVar19 * (longdouble)_DAT_0866d614;
  }
  lVar20 = (longdouble)0;
  if ((longdouble)_DAT_086851cc < lVar19) {
    lVar19 = (longdouble)_DAT_086851cc;
  }
  if (lVar19 < (longdouble)_DAT_086851d0) {
    lVar19 = (longdouble)_DAT_086851d0;
  }
  lVar19 = -lVar19;
  local_dc = (float)lVar20;
  local_d8 = (float)lVar19;
  local_d4 = (float)lVar20;
  fVar1 = *(float *)((int)param_1 + 0xa4);
  fVar2 = *(float *)((int)param_1 + 0xb4);
  fVar3 = *(float *)((int)param_1 + 0xa8);
  fVar4 = *(float *)((int)param_1 + 0xc4);
  fVar5 = *(float *)((int)param_1 + 0xb8);
  fVar6 = *(float *)((int)param_1 + 0xbc);
  fVar7 = *(float *)((int)param_1 + 200);
  fVar8 = *(float *)((int)param_1 + 0xac);
  fVar9 = *(float *)((int)param_1 + 0xcc);
  *(float *)((int)ppfVar16 + -0x10) = param_1;
  local_4c = (float)((longdouble)fVar4 * lVar20 +
                    (longdouble)fVar1 * lVar20 + (longdouble)fVar2 * lVar19);
  local_48 = (float)((longdouble)fVar7 * lVar20 +
                    (longdouble)fVar3 * lVar20 + (longdouble)fVar5 * lVar19);
  local_44 = (float)((longdouble)fVar8 * lVar20 + lVar19 * (longdouble)fVar6 +
                    lVar20 * (longdouble)fVar9);
  *(undefined4 *)((int)ppfVar16 + -0x14) = 0x82560e3;
  piVar11 = (int *)PhysicsNode::getTopFixParent(*(PhysicsNode **)((int)ppfVar16 + -0x10));
  iVar15 = *piVar11;
  *(float **)((int)ppfVar16 + -8) = &local_4c;
  *(float **)((int)ppfVar16 + -0xc) = &local_6c;
  *(int **)((int)ppfVar16 + -0x10) = piVar11;
  pcVar10 = *(code **)(iVar15 + 0x68);
  *(undefined4 *)((int)ppfVar16 + -0x14) = 0x82560f1;
  (*pcVar10)();
  if (*(char *)(*(int *)((int)param_1 + 0x9c) + 0x1c8) != '\0') {
    fVar1 = SQRT((float)local_54 * (float)local_54 + local_58 * local_58 + local_5c * local_5c);
    local_58 = local_88 * fVar1;
    local_5c = local_8c * fVar1;
    local_54 = (float *)(fVar1 * local_84);
    local_dc = *(float *)((int)param_1 + 0xb4);
    local_d8 = *(float *)((int)param_1 + 0xb8);
    local_d4 = *(float *)((int)param_1 + 0xbc);
    local_cc = *(float *)((int)param_1 + 0xc4);
    local_c8 = *(float *)((int)param_1 + 200);
    local_c4 = *(float *)((int)param_1 + 0xcc);
    *(float *)((int)ppfVar16 + -4) = local_e0;
    *(float **)((int)ppfVar16 + -8) = &local_dc;
    *(float **)((int)ppfVar16 + -0xc) = &local_cc;
    *(float **)((int)ppfVar16 + -0x10) = &local_5c;
    *(undefined4 *)((int)ppfVar16 + -0x14) = 0x82561a9;
    lVar19 = (longdouble)
             calculateLift(*(Vec3 **)((int)ppfVar16 + -0x10),*(Vec3 **)((int)ppfVar16 + -0xc),
                           *(Vec3 **)((int)ppfVar16 + -8),*(float *)((int)ppfVar16 + -4));
    iVar15 = *(int *)((int)param_1 + 0x9c);
    *(float *)((int)ppfVar16 + -0x14) = local_e0;
    *(uint *)((int)ppfVar16 + -0x18) = *(uint *)(*(int *)((int)param_1 + 0x9c) + 0x1b8) ^ 0x80000000
    ;
    *(float **)((int)ppfVar16 + -0x1c) = &local_5c;
    *(undefined4 *)((int)ppfVar16 + -0x20) = *(undefined4 *)((int)param_1 + 0xc);
    local_fc = (float)lVar19;
    *(undefined4 *)((int)ppfVar16 + -0x24) = 0x82561e0;
    lVar19 = (longdouble)
             Wing::calculateNeutralLift
                       (*(Wing **)((int)ppfVar16 + -0x20),*(Vec3 **)((int)ppfVar16 + -0x1c),
                        *(float *)((int)ppfVar16 + -0x18),*(float *)((int)ppfVar16 + -0x14));
    fVar1 = *(float *)(iVar15 + 0x1d0);
    fVar2 = *(float *)(*(int *)((int)param_1 + 0x9c) + 0x1cc);
    iVar15 = *basicPhysicsSystem;
    *(int **)((int)ppfVar16 + -0x10) = basicPhysicsSystem;
    local_fc = (float)-(lVar19 * (longdouble)fVar1 + (longdouble)local_fc + (longdouble)fVar2);
    pcVar10 = *(code **)(iVar15 + 0x14);
    *(undefined4 *)((int)ppfVar16 + -0x14) = 0x8256215;
    lVar19 = (longdouble)(*pcVar10)();
    lVar19 = ((longdouble)local_fc * lVar19) / (longdouble)_DAT_0868506c;
    if ((longdouble)1 < lVar19) {
      lVar19 = (longdouble)1;
    }
    if (lVar19 < (longdouble)_DAT_086648ec) {
      lVar19 = (longdouble)_DAT_086648ec;
    }
    *(float *)(*(int *)((int)param_1 + 0xc) + 0x144) = (float)lVar19;
  }
  return;
}

