// Original: povToAxis
// Cleaned: povToAxis
// Address: 0x083F7E30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::ControlMap::povToAxis(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&, float) */

longdouble __thiscall
dice::ref2::io::ControlMap::povToAxis
          (ControlMap *this,IAdvancedInputDevice *param_1,AxisMapping *param_2,float param_3)

{
  float fVar1;
  bool bVar2;
  byte bVar4;
  int iVar3;
  bool bVar5;
  float fVar6;
  
  bVar2 = false;
  bVar5 = false;
  iVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1,*(undefined4 *)(param_2 + 0x20));
  if (iVar3 != -1) {
    if (param_2[0x24] == (AxisMapping)0x0) {
      fVar6 = ((float)iVar3 / _DAT_086644ac) * _DAT_08665fa4;
      fVar1 = _DAT_08665fa8;
      if ((fVar6 <= _DAT_08665fa8) && (fVar1 = fVar6, fVar6 < _DAT_08665fac)) {
        fVar1 = _DAT_08665fac;
      }
      fVar6 = cosf(fVar1);
      bVar5 = (float)_DAT_0869f968 <= fVar6;
      fVar1 = (float)_DAT_08674e90;
      bVar4 = fVar6 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar6 == fVar1) << 0xe) >> 8);
    }
    else {
      fVar6 = ((float)iVar3 / _DAT_086644ac) * _DAT_08665fa4;
      fVar1 = _DAT_08665fa8;
      if ((fVar6 <= _DAT_08665fa8) && (fVar1 = fVar6, fVar6 < _DAT_08665fac)) {
        fVar1 = _DAT_08665fac;
      }
      fVar6 = sinf(fVar1);
      bVar5 = fVar6 <= (float)_DAT_08674e90;
      fVar1 = (float)_DAT_0869f968;
      bVar4 = fVar1 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar6)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar6) << 0xe) >> 8);
    }
    bVar5 = !bVar5;
    if (bVar4 == 0) {
      bVar2 = true;
    }
  }
  fVar1 = _DAT_086648ec;
  if (bVar5) {
    fVar1 = 1.0;
    fVar6 = param_3 / *(float *)(this + 0x28) + *(float *)(param_2 + 0x40);
    bVar4 = fVar6 < 1.0 | (byte)((ushort)((ushort)NAN(fVar6) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar6 == 1.0) << 0xe) >> 8);
    *(float *)(param_2 + 0x40) = fVar6;
  }
  else {
    if (!bVar2) {
      fVar1 = *(float *)(param_2 + 0x40);
      fVar6 = 1.0;
      if ((fVar1 <= 0.0) && (fVar6 = 0.0, fVar1 < 0.0)) {
        fVar6 = _DAT_086648ec;
      }
      fVar1 = ABS(fVar1) - param_3 / *(float *)(this + 0x2c);
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(param_2 + 0x40) = fVar1 * fVar6;
      goto LAB_083f7f01;
    }
    fVar6 = *(float *)(param_2 + 0x40) - param_3 / *(float *)(this + 0x28);
    bVar4 = _DAT_086648ec < fVar6 |
            (byte)((ushort)((ushort)(NAN(_DAT_086648ec) || NAN(fVar6)) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_086648ec == fVar6) << 0xe) >> 8);
    *(float *)(param_2 + 0x40) = fVar6;
  }
  if (bVar4 == 0) {
    *(float *)(param_2 + 0x40) = fVar1;
  }
LAB_083f7f01:
  return (longdouble)*(float *)(param_2 + 0x40);
}

