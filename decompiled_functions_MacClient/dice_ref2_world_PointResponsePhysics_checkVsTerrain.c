/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::checkVsTerrain
 * Entry: 000396f0
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::checkVsTerrain(float) */

void __thiscall
dice::ref2::world::PointResponsePhysics::checkVsTerrain(PointResponsePhysics *this,float param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  float *pfVar5;
  int *piVar6;
  char cVar8;
  undefined4 uVar7;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_140 [8];
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  dVar10 = (double)param_1;
  uVar4 = (**(code **)(*(int *)this + 0x38))();
  if ((uVar4 & 1) == 0) {
    piVar1 = *(int **)(this + 0x10);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    piVar1 = (int *)piVar1[0x18];
    local_12c = pfVar5[2];
    local_130 = pfVar5[1];
    local_134 = *pfVar5;
    (**(code **)(*piVar1 + 0xc0))(0,piVar1);
    dVar9 = (double)(**(code **)(*geom::terrainBase + 0x5c))(0,0);
    piVar6 = (int *)(**(code **)(*responsePhysicsManager + 0x20))();
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_128 = (float)((double)*pfVar5 * dVar10);
    local_124 = (float)((double)pfVar5[1] * dVar10);
    local_120 = (float)((double)pfVar5[2] * dVar10);
    local_11c = local_134 - local_128;
    local_118 = local_130 - local_124;
    local_114 = local_12c - local_120;
    local_110 = 0.0;
    local_10c = 0.0;
    local_108 = 0.0;
    local_104 = 0.0;
    local_100 = 0.0;
    local_fc = 0.0;
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      local_88 = 0.0;
      fStack_84 = 0.0;
      local_80 = 0.0;
      DAT_00975218 = 0;
      fStack_7c = 1.0;
      DAT_00975220 = 0x3f800000;
      local_98 = 0.0;
      fStack_94 = 0.0;
      DAT_00975208 = 0;
      local_90 = 1.0;
      fStack_8c = 0.0;
      DAT_00975210 = 0x3f80000000000000;
      local_a8 = 0.0;
      fStack_a4 = 1.0;
      DAT_009751f8 = 0x3f800000;
      local_a0 = 0.0;
      fStack_9c = 0.0;
      DAT_00975200 = 0;
      local_b8 = 1.0;
      fStack_b4 = 0.0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      local_b0 = 0.0;
      fStack_ac = 0.0;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_78 = BaseMatrix4<float>::getIdentity()::identity;
    local_70 = DAT_009751f0;
    local_68 = DAT_009751f8;
    local_60 = DAT_00975200;
    local_58 = DAT_00975208;
    local_50 = DAT_00975210;
    local_48 = DAT_00975218;
    local_40 = DAT_00975220;
    local_f8 = local_128;
    local_f4 = local_124;
    local_f0 = local_120;
    local_ec = local_11c;
    local_e8 = local_118;
    local_e4 = local_114;
    cVar8 = (**(code **)(*piVar6 + 0xc))
                      (piVar6,0,&local_78,&local_11c,&local_128,&local_110,&local_104,auStack_140);
    if (cVar8 != '\0') {
      local_dc = local_100 - local_130;
      local_e0 = local_104 - local_134;
      local_d8 = local_fc - local_12c;
      fVar2 = local_d8 * local_d8 + local_e0 * local_e0 + local_dc * local_dc;
      if (*(float *)(this + 0x1c) < fVar2) {
        *(float *)(this + 0x1c) = fVar2;
        *(undefined4 *)(this + 0x20) = 0;
        *(float *)(this + 0x24) = local_104;
        *(float *)(this + 0x28) = local_100;
        *(float *)(this + 0x2c) = local_fc;
        *(float *)(this + 0x30) = local_134;
        *(float *)(this + 0x34) = local_130;
        *(float *)(this + 0x38) = local_12c;
        if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
          DAT_009751d4 = 0.0;
          DAT_009751d8 = 0.0;
          __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
        }
        fVar2 = DAT_009751d4;
        *(float *)(this + 0x3c) =
             BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        fVar3 = DAT_009751d8;
        *(float *)(this + 0x40) = fVar2;
        *(float *)(this + 0x44) = fVar3;
        fVar2 = pfVar5[1];
        *(float *)(this + 0x48) = *pfVar5;
        *(float *)(this + 0x4c) = fVar2;
        *(float *)(this + 0x50) = pfVar5[2];
        *(float *)(this + 0x54) = 1.0;
        *(undefined4 *)(this + 0x58) = local_138;
        *(float *)(this + 0x5c) = local_110;
        *(float *)(this + 0x60) = local_10c;
        *(float *)(this + 100) = local_108;
        *(undefined4 *)(this + 0x68) = 0;
        uVar7 = (**(code **)(*geom::terrainBase + 0x4c))((double)local_104,(double)local_fc);
        *(undefined4 *)(this + 0x6c) = uVar7;
      }
      if (dVar9 < (double)local_100) {
        return;
      }
    }
    dVar10 = (double)local_130;
    if ((dVar10 <= dVar9) && (dVar9 <= (double)local_118)) {
      dVar12 = (double)(1.0 - (float)((double)(float)(dVar10 - dVar9) /
                                     (double)(float)(dVar10 - (double)local_118)));
      local_100 = local_118 + (float)((double)local_124 * dVar12);
      local_104 = local_11c + (float)((double)local_128 * dVar12);
      local_fc = local_114 + (float)((double)local_120 * dVar12);
      local_d0 = (float)((double)local_100 - dVar10);
      local_d4 = local_104 - local_134;
      local_cc = local_fc - local_12c;
      dVar11 = (double)(local_cc * local_cc + local_d4 * local_d4 + local_d0 * local_d0);
      if ((double)*(float *)(this + 0x1c) < dVar11) {
        (**(code **)(*piVar1 + 0xc0))(-(double)(float)(dVar10 - dVar9),piVar1);
        *(float *)(this + 0x1c) = (float)dVar11;
        *(undefined4 *)(this + 0x20) = 0;
        *(float *)(this + 0x24) = local_104;
        *(float *)(this + 0x28) = local_100;
        *(float *)(this + 0x2c) = local_fc;
        *(float *)(this + 0x30) = local_134;
        *(float *)(this + 0x34) = local_130;
        *(float *)(this + 0x38) = local_12c;
        if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
          DAT_009751d4 = 0.0;
          DAT_009751d8 = 0.0;
          __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
        }
        fVar2 = DAT_009751d4;
        *(float *)(this + 0x3c) =
             BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        fVar3 = DAT_009751d8;
        *(float *)(this + 0x40) = fVar2;
        *(float *)(this + 0x44) = fVar3;
        fVar2 = pfVar5[1];
        *(float *)(this + 0x48) = *pfVar5;
        *(float *)(this + 0x4c) = fVar2;
        *(float *)(this + 0x50) = pfVar5[2];
        *(float *)(this + 0x54) = 1.0;
        dVar10 = (double)_sqrt((double)(local_120 * local_120 +
                                       local_128 * local_128 + local_124 * local_124));
        *(float *)(this + 0x58) = (float)(1.0 - dVar12) * (float)dVar10;
        *(float *)(this + 0x5c) = 0.0;
        *(float *)(this + 0x60) = 1.0;
        *(float *)(this + 100) = 0.0;
        *(undefined4 *)(this + 0x68) = 0;
        *(undefined4 *)(this + 0x6c) = 1;
      }
    }
  }
  return;
}


