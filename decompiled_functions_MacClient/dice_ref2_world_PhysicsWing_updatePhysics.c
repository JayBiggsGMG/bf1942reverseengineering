/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsWing::updatePhysics
 * Entry: 0004ea90
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsWing::updatePhysics(float) */

void dice::ref2::world::PhysicsWing::updatePhysics(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  PhysicsNode *this;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  this = (PhysicsNode *)FUN_007a44cc((double)param_1);
  iVar1 = *(int *)(this + 0xa0);
  dVar9 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
  local_f0 = 0.0;
  local_ec = 0.0;
  dVar12 = (double)((float)((double)(*(float *)(iVar1 + 0x150) + *(float *)(iVar1 + 0x154)) * dVar9)
                   / -9.82);
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  piVar5 = (int *)PhysicsNode::getTopFixParent(this);
  puVar6 = (undefined8 *)(**(code **)(*piVar5 + 0x20))();
  local_78 = *puVar6;
  local_70 = puVar6[1];
  local_68 = puVar6[2];
  local_60 = puVar6[3];
  local_58 = puVar6[4];
  local_50 = puVar6[5];
  iVar1 = *(int *)(this + 0x9c);
  local_48 = 0;
  local_40 = puVar6[7] & 0xffffffff;
  iVar7 = (**(code **)(*(int *)this + 0x28))(this);
  fVar2 = *(float *)(iVar7 + 0x34) + *(float *)(iVar1 + 0x200);
  fVar3 = *(float *)(iVar7 + 0x30) + *(float *)(iVar1 + 0x1fc);
  fVar4 = *(float *)(iVar7 + 0x38) + *(float *)(iVar1 + 0x204);
  dVar11 = (double)(local_50._0_4_ * fVar4 + local_70._0_4_ * fVar3 + local_60._0_4_ * fVar2);
  dVar10 = (double)(local_58._4_4_ * fVar4 + local_78._4_4_ * fVar3 + local_68._4_4_ * fVar2);
  dVar9 = (double)(local_58._0_4_ * fVar4 + local_78._0_4_ * fVar3 + local_68._0_4_ * fVar2);
  piVar5 = (int *)(**(code **)(*(int *)this + 0x18))(this);
  pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))();
  local_d0 = (float)(dVar11 + (double)pfVar8[2]);
  local_d8 = (float)(dVar9 + (double)*pfVar8);
  local_d4 = (float)(dVar10 + (double)pfVar8[1]);
  dVar10 = (double)(**(code **)(*geom::terrainBase + 0x5c))();
  dVar9 = (double)local_d4;
  if (dVar9 < dVar10) {
    (**(code **)(*(int *)this + 0x74))(&local_cc,this,&local_d8);
    local_e4 = local_cc;
    local_e0 = local_c8;
    local_dc = local_c4;
  }
  else {
    (**(code **)(*basicPhysicsSystem + 0x1c))(&local_b4);
    (**(code **)(*(int *)this + 0x74))(&local_c0,this,&local_d8);
    local_dc = local_b8 - local_ac;
    local_e0 = local_bc - local_b0;
    local_e4 = local_c0 - local_b4;
  }
  local_9c = *(undefined4 *)(this + 0xb4);
  local_98 = *(undefined4 *)(this + 0xb8);
  local_94 = *(undefined4 *)(this + 0xbc);
  local_a8 = *(undefined4 *)(this + 0xc4);
  local_a4 = *(undefined4 *)(this + 200);
  local_a0 = *(undefined4 *)(this + 0xcc);
  dVar11 = (double)calculateLift((Vec3 *)&local_e4,(Vec3 *)&local_a8,(Vec3 *)&local_9c,(float)dVar12
                                );
  if (dVar9 < dVar10) {
    dVar11 = dVar11 * 10.0;
  }
  else {
    dVar9 = (double)(**(code **)(*basicPhysicsSystem + 0x24))();
    fVar2 = (float)((double)local_d4 / dVar9);
    if (1.0 < (float)((double)local_d4 / dVar9)) {
      fVar2 = 1.0;
    }
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    dVar11 = dVar11 * (double)(1.0 - fVar2);
  }
  fVar2 = (float)dVar11;
  if (200.0 < (float)dVar11) {
    fVar2 = 200.0;
  }
  if (fVar2 < -200.0) {
    fVar2 = -200.0;
  }
  fVar2 = -fVar2;
  local_e8 = *(float *)(this + 0xcc) * 0.0 +
             *(float *)(this + 0xac) * 0.0 + *(float *)(this + 0xbc) * fVar2;
  local_ec = *(float *)(this + 200) * 0.0 +
             *(float *)(this + 0xa8) * 0.0 + *(float *)(this + 0xb8) * fVar2;
  local_f0 = *(float *)(this + 0xc4) * 0.0 +
             *(float *)(this + 0xa4) * 0.0 + *(float *)(this + 0xb4) * fVar2;
  piVar5 = (int *)PhysicsNode::getTopFixParent(this);
  (**(code **)(*piVar5 + 0x68))(piVar5,&local_d8,&local_f0);
  if (*(char *)(*(int *)(this + 0x9c) + 0x208) != '\0') {
    dVar9 = (double)_sqrt((double)(local_dc * local_dc + local_e4 * local_e4 + local_e0 * local_e0))
    ;
    local_e4 = (float)dVar9;
    local_dc = local_50._0_4_ * local_e4;
    local_e0 = local_58._4_4_ * local_e4;
    local_e4 = local_58._0_4_ * local_e4;
    local_84 = *(undefined4 *)(this + 0xb4);
    local_80 = *(undefined4 *)(this + 0xb8);
    local_7c = *(undefined4 *)(this + 0xbc);
    local_90 = *(undefined4 *)(this + 0xc4);
    local_8c = *(undefined4 *)(this + 200);
    local_88 = *(undefined4 *)(this + 0xcc);
    dVar9 = (double)calculateLift((Vec3 *)&local_e4,(Vec3 *)&local_90,(Vec3 *)&local_84,
                                  (float)dVar12);
    dVar10 = (double)Wing::calculateNeutralLift
                               (*(Wing **)(this + 0xc),(Vec3 *)&local_e4,
                                -*(float *)(*(int *)(this + 0x9c) + 0x1f8),(float)dVar12);
    dVar10 = (double)(float)((double)*(float *)(*(int *)(this + 0x9c) + 0x210) * dVar10 + dVar9);
    dVar9 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
    fVar2 = (float)(-(double)(float)(dVar10 + (double)*(float *)(*(int *)(this + 0x9c) + 0x20c)) *
                   dVar9) / -9.82;
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    if (fVar2 < -1.0) {
      fVar2 = -1.0;
    }
    *(float *)(*(int *)(this + 0xc) + 0x14c) = fVar2;
  }
  FUN_007a4518();
  return;
}


