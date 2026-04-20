// Original: iterationTargeting
// Cleaned: iterationTargeting
// Address: 0x08541030


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::iterationTargeting(float, float, float, float, float, float&, float&) */

void __thiscall
dice::bf::ai::Aimer::iterationTargeting
          (Aimer *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  
  local_20 = param_3;
  fVar4 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < param_1) || (fVar3 = param_1, fVar4 = _DAT_08665fac, param_1 < _DAT_08665fac)
     ) {
    fVar3 = fVar4;
  }
  fVar4 = cosf(fVar3);
  fVar4 = fVar4 * *(float *)(this + 0xc);
  fVar3 = _DAT_08665fa8;
  if ((param_1 <= _DAT_08665fa8) && (fVar3 = param_1, param_1 < _DAT_08665fac)) {
    fVar3 = _DAT_08665fac;
  }
  fVar5 = sinf(fVar3);
  fVar2 = 0.0;
  fVar3 = *(float *)(this + 8);
  fVar5 = fVar5 * *(float *)(this + 0xc);
  if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar3 = *(float *)this;
    if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
      fVar4 = (param_4 - param_2) / fVar4;
      *param_6 = fVar4;
      *param_7 = fVar5 * fVar4 + *param_7;
      return;
    }
    if (param_2 < param_4) {
      do {
        fVar2 = fVar2 + param_5;
        fVar4 = fVar4 + fVar4 * _DAT_086648ec * fVar3 * param_5;
        fVar5 = fVar5 + fVar5 * _DAT_086648ec * fVar3 * param_5;
        param_2 = param_5 * fVar4 + param_2;
        local_20 = param_5 * fVar5 + local_20;
        if (param_4 <= param_2) break;
      } while (fVar2 < _DAT_08679588);
    }
  }
  else {
    fVar1 = *(float *)this;
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      if (param_2 < param_4) {
        do {
          fVar5 = fVar5 + fVar3 * param_5;
          param_2 = param_2 + param_5 * fVar4;
          fVar2 = fVar2 + param_5;
          local_20 = param_5 * fVar5 + local_20;
          if (param_4 <= param_2) break;
        } while (fVar2 < _DAT_08679588);
      }
    }
    else if (param_2 < param_4) {
      do {
        fVar2 = fVar2 + param_5;
        fVar4 = fVar4 + fVar4 * _DAT_086648ec * fVar1 * param_5;
        fVar5 = fVar5 + (fVar3 - fVar5 * fVar1) * param_5;
        param_2 = param_5 * fVar4 + param_2;
        local_20 = param_5 * fVar5 + local_20;
        if (param_4 <= param_2) break;
      } while (fVar2 < _DAT_08679588);
    }
  }
  *param_6 = fVar2;
  *param_7 = local_20;
  return;
}

