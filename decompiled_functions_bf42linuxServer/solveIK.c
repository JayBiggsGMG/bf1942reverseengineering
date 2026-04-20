// Original: solveIK
// Cleaned: solveIK
// Address: 0x0833A1F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::solveIK(maya::AwPoint const&, maya::AwPoint const&, maya::AwPoint const&, maya::AwPoint
   const&, maya::AwVector const&, double, maya::AwQuaternion&, maya::AwQuaternion&) */

void maya::solveIK(AwPoint *param_1,AwPoint *param_2,AwPoint *param_3,AwPoint *param_4,
                  AwVector *param_5,double param_6,AwQuaternion *param_7,AwQuaternion *param_8)

{
  double dVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  longdouble lVar5;
  double dVar6;
  undefined8 local_19c;
  undefined8 local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined4 local_180;
  undefined8 local_17c;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined4 local_160;
  double local_15c;
  double local_154;
  double local_14c;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  double local_11c;
  double local_114;
  double local_10c;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  double local_dc;
  double local_d4;
  double local_cc;
  double local_bc;
  double local_b4;
  double local_ac;
  double local_9c;
  double local_94;
  double local_8c;
  double local_7c;
  double local_74;
  double local_6c;
  double local_5c;
  double local_54;
  double local_4c;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  
  dVar6 = *(double *)(param_2 + 0x18);
  if (((byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40) &&
     (dVar6 = *(double *)(param_1 + 0x18),
     (byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
           (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40)) {
    local_3c = *(double *)param_2 - *(double *)param_1;
    local_34 = *(double *)(param_2 + 8) - *(double *)(param_1 + 8);
    local_2c = *(double *)(param_2 + 0x10) - *(double *)(param_1 + 0x10);
  }
  else {
    AwPoint::cartesianSub((AwPoint *)&local_3c);
  }
  dVar6 = *(double *)(param_3 + 0x18);
  if (((byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40) &&
     (dVar6 = *(double *)(param_2 + 0x18),
     (byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
           (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40)) {
    local_5c = *(double *)param_3 - *(double *)param_2;
    local_54 = *(double *)(param_3 + 8) - *(double *)(param_2 + 8);
    local_4c = *(double *)(param_3 + 0x10) - *(double *)(param_2 + 0x10);
  }
  else {
    AwPoint::cartesianSub((AwPoint *)&local_5c);
  }
  dVar6 = *(double *)(param_4 + 0x18);
  if (((byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40) &&
     (dVar6 = *(double *)(param_1 + 0x18),
     (byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
           (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40)) {
    local_7c = *(double *)param_4 - *(double *)param_1;
    local_74 = *(double *)(param_4 + 8) - *(double *)(param_1 + 8);
    local_6c = *(double *)(param_4 + 0x10) - *(double *)(param_1 + 0x10);
  }
  else {
    AwPoint::cartesianSub((AwPoint *)&local_7c);
  }
  dVar6 = *(double *)(param_3 + 0x18);
  if (((byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40) &&
     (dVar6 = *(double *)(param_1 + 0x18),
     (byte)(dVar6 < 1.0 | (byte)((ushort)((ushort)NAN(dVar6) << 10) >> 8) |
           (byte)((ushort)((ushort)(dVar6 == 1.0) << 0xe) >> 8)) == 0x40)) {
    local_9c = *(double *)param_3 - *(double *)param_1;
    local_94 = *(double *)(param_3 + 8) - *(double *)(param_1 + 8);
    local_8c = *(double *)(param_3 + 0x10) - *(double *)(param_1 + 0x10);
  }
  else {
    AwPoint::cartesianSub((AwPoint *)&local_9c);
  }
  dVar6 = SQRT(local_2c * local_2c + local_3c * local_3c + local_34 * local_34);
  dVar1 = SQRT(local_4c * local_4c + local_54 * local_54 + local_5c * local_5c);
  dVar2 = SQRT(local_6c * local_6c + local_74 * local_74 + local_7c * local_7c);
  local_cc = (local_2c * local_8c + local_3c * local_9c + local_34 * local_94) /
             (local_8c * local_8c + local_94 * local_94 + local_9c * local_9c);
  local_dc = local_9c * local_cc;
  local_d4 = local_94 * local_cc;
  local_cc = local_8c * local_cc;
  local_ac = local_2c - local_cc;
  local_bc = local_3c - local_dc;
  local_b4 = local_34 - local_d4;
  lVar5 = (longdouble)AwVector::angle((AwVector *)&local_3c,(AwVector *)&local_5c);
  local_dc = local_34 * local_4c - local_2c * local_54;
  local_d4 = local_2c * local_5c - local_4c * local_3c;
  local_cc = local_3c * local_54 - local_34 * local_5c;
  dVar2 = dVar2 * dVar2;
  dVar6 = ((dVar2 - dVar6 * dVar6) - dVar1 * dVar1) / ((dVar6 + dVar6) * dVar1);
  dVar1 = 1.0;
  if ((dVar6 <= 1.0) && (dVar1 = dVar6, dVar6 < _DAT_086795b8)) {
    dVar1 = _DAT_086795b8;
  }
  dVar6 = acos(dVar1);
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0x3ff00000;
  AwQuaternion::setAxisAngle((AwQuaternion *)&local_fc,(AwVector *)&local_dc,dVar6 - (double)lVar5);
  AwVector::rotateBy((AwQuaternion *)&local_11c);
  local_5c = local_11c;
  local_54 = local_114;
  local_11c = local_11c + local_3c;
  local_114 = local_114 + local_34;
  local_4c = local_10c;
  local_10c = local_10c + local_2c;
  local_9c = local_11c;
  local_94 = local_114;
  local_8c = local_10c;
  AwQuaternion::AwQuaternion((AwQuaternion *)&local_11c,(AwVector *)&local_9c,(AwVector *)&local_7c)
  ;
  AwVector::rotateBy((AwQuaternion *)&local_13c);
  local_3c = (double)CONCAT44(local_138,local_13c);
  local_34 = (double)CONCAT44(local_130,local_134);
  local_2c = (double)CONCAT44(local_128,local_12c);
  cVar3 = AwVector::isParallel((AwVector *)&local_3c,(AwVector *)&local_7c,1e-10);
  if (cVar3 != '\0') {
    AwVector::rotateBy((AwQuaternion *)&local_13c);
    local_3c = (double)CONCAT44(local_138,local_13c);
    local_34 = (double)CONCAT44(local_130,local_134);
    local_2c = (double)CONCAT44(local_128,local_12c);
  }
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0x3ff00000;
  cVar3 = AwVector::isParallel(param_5,(AwVector *)&local_7c,1e-10);
  if ((cVar3 == '\0') &&
     ((byte)(dVar2 < 0.0 | (byte)((ushort)((ushort)NAN(dVar2) << 10) >> 8) |
            (byte)((ushort)((ushort)(dVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
    dVar6 = (local_2c * local_6c + local_7c * local_3c + local_34 * local_74) / dVar2;
    local_154 = local_34 - local_74 * dVar6;
    local_15c = local_3c - local_7c * dVar6;
    local_14c = local_2c - dVar6 * local_6c;
    dVar2 = (*(double *)(param_5 + 0x10) * local_6c +
            *(double *)(param_5 + 8) * local_74 + local_7c * *(double *)param_5) / dVar2;
    local_19c = local_7c * dVar2;
    local_194 = local_74 * dVar2;
    local_18c = local_6c * dVar2;
    local_17c = *(double *)param_5 - local_19c;
    local_174 = *(double *)(param_5 + 8) - local_194;
    local_16c = *(double *)(param_5 + 0x10) - local_18c;
    dVar6 = (local_15c * local_17c + local_154 * local_174 + local_14c * local_16c) /
            (SQRT(local_17c * local_17c + local_174 * local_174 + local_16c * local_16c) *
            SQRT(local_15c * local_15c + local_154 * local_154 + local_14c * local_14c));
    dVar1 = dVar6 + 1.0;
    if (0.0 <= dVar1) {
      dVar6 = dVar6 + 1.0;
      bVar4 = _DAT_08696860 < dVar6 |
              (byte)((ushort)((ushort)(NAN(_DAT_08696860) || NAN(dVar6)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_08696860 == dVar6) << 0xe) >> 8);
    }
    else {
      bVar4 = dVar1 < _DAT_08696858 |
              (byte)((ushort)((ushort)(NAN(dVar1) || NAN(_DAT_08696858)) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar1 == _DAT_08696858) << 0xe) >> 8);
    }
    if (bVar4 == 0) {
      local_19c = 0.0;
      local_194 = 0.0;
      local_18c = 0.0;
      local_184 = 0;
      local_180 = 0x3ff00000;
      AwQuaternion::setAxisAngle((AwQuaternion *)&local_19c,(AwVector *)&local_7c,3.141592653589793)
      ;
    }
    else {
      AwQuaternion::AwQuaternion
                ((AwQuaternion *)&local_19c,(AwVector *)&local_15c,(AwVector *)&local_17c);
    }
    local_124 = local_184;
    local_120 = local_180;
    local_13c = (undefined4)local_19c;
    local_138 = local_19c._4_4_;
    local_134 = (undefined4)local_194;
    local_130 = local_194._4_4_;
    local_12c = (undefined4)local_18c;
    local_128 = local_18c._4_4_;
  }
  local_19c = 0.0;
  local_194 = 0.0;
  local_18c = 0.0;
  local_184 = 0;
  local_180 = 0x3ff00000;
  AwQuaternion::setAxisAngle((AwQuaternion *)&local_19c,(AwVector *)&local_7c,param_6);
  *(undefined4 *)(param_8 + 0x1c) = local_e0;
  *(undefined4 *)(param_8 + 0x18) = local_e4;
  *(undefined4 *)param_8 = local_fc;
  *(undefined4 *)(param_8 + 4) = local_f8;
  *(undefined4 *)(param_8 + 8) = local_f4;
  *(undefined4 *)(param_8 + 0xc) = local_f0;
  *(undefined4 *)(param_8 + 0x10) = local_ec;
  *(undefined4 *)(param_8 + 0x14) = local_e8;
  AwQuaternion::operator*((AwQuaternion *)&local_15c,(AwQuaternion *)&local_11c);
  AwQuaternion::operator*((AwQuaternion *)&local_17c,(AwQuaternion *)&local_15c);
  *(undefined4 *)(param_7 + 0x1c) = local_160;
  *(undefined4 *)(param_7 + 0x18) = local_164;
  *(undefined4 *)param_7 = (undefined4)local_17c;
  *(undefined4 *)(param_7 + 4) = local_17c._4_4_;
  *(undefined4 *)(param_7 + 0xc) = local_174._4_4_;
  *(undefined4 *)(param_7 + 8) = (undefined4)local_174;
  *(undefined4 *)(param_7 + 0x10) = (undefined4)local_16c;
  *(undefined4 *)(param_7 + 0x14) = local_16c._4_4_;
  return;
}

