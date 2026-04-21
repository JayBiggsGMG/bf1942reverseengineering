// Original: getAxisAngle
// Cleaned: getAxisAngle
// Address: 0x08339470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwQuaternion::getAxisAngle(maya::AwVector&, double&) const */

undefined4 __thiscall
maya::AwQuaternion::getAxisAngle(AwQuaternion *this,AwVector *param_1,double *param_2)

{
  byte bVar2;
  undefined4 uVar1;
  double dVar3;
  double local_1c;
  
  dVar3 = _DAT_08696830;
  local_1c = *(double *)(this + 0x18);
  if (local_1c <= 1.0) {
    bVar2 = _DAT_08696830 < 1.0 - local_1c |
            (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(1.0 - local_1c)) << 10) >> 8);
  }
  else {
    bVar2 = _DAT_08696830 < local_1c - 1.0 |
            (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(local_1c - 1.0)) << 10) >> 8);
  }
  if (bVar2 == 0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    if (SQRT(*(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
             *(double *)(param_1 + 8) * *(double *)(param_1 + 8) +
             *(double *)param_1 * *(double *)param_1) < dVar3) {
      *(undefined8 *)(param_1 + 0x10) = 0x3ff0000000000000;
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    uVar1 = 0;
  }
  else {
    if (_DAT_086795b8 <= local_1c) {
      if (1.0 < local_1c) {
        local_1c = 1.0;
      }
    }
    else {
      local_1c = _DAT_086795b8;
    }
    dVar3 = acos(local_1c);
    *param_2 = dVar3 + dVar3;
    dVar3 = sin(dVar3);
    dVar3 = _DAT_086795b0 / dVar3;
    uVar1 = 1;
    *(double *)param_1 = *(double *)this * dVar3;
    *(double *)(param_1 + 8) = *(double *)(this + 8) * dVar3;
    *(double *)(param_1 + 0x10) = dVar3 * *(double *)(this + 0x10);
  }
  return uVar1;
}

