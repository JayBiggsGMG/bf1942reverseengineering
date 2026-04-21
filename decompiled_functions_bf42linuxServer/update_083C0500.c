// Original: update
// Cleaned: update
// Address: 0x083C0500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::CollisionSwayer::update(float, dice::ref2::geom::SwayerTemplate&, float) */

void __thiscall
dice::ref2::geom::CollisionSwayer::update
          (CollisionSwayer *this,float param_1,SwayerTemplate *param_2,float param_3)

{
  float fVar1;
  float __x;
  float fVar2;
  
  Swayer::update((Swayer *)this,param_1,param_2,param_3);
  if (param_2[4] == (SwayerTemplate)0x0) {
    fVar2 = *(float *)(this + 0x10);
    if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) &&
       (param_2[0x35] != (SwayerTemplate)0x0)) {
      fVar1 = *(float *)(this + 0x14);
      if ((byte)(update(float,dice::ref2::geom::SwayerTemplate&,float)::originalSwayForce < 0.0 |
                 (byte)((ushort)((ushort)NAN(update(float,dice::ref2::geom::SwayerTemplate&,float)::
                                             originalSwayForce) << 10) >> 8) |
                (byte)((ushort)((ushort)(update(float,dice::ref2::geom::SwayerTemplate&,float)::
                                         originalSwayForce == 0.0) << 0xe) >> 8)) == 0x40) {
        update(float,dice::ref2::geom::SwayerTemplate&,float)::originalSwayForce = fVar2;
      }
      if (fVar1 - param_1 < 0.0) {
        *(undefined4 *)(this + 0x10) = 0;
        update(float,dice::ref2::geom::SwayerTemplate&,float)::computeOffsetForce = '\x01';
        update(float,dice::ref2::geom::SwayerTemplate&,float)::originalSwayForce = 0.0;
      }
      else {
        if (update(float,dice::ref2::geom::SwayerTemplate&,float)::computeOffsetForce != '\0') {
          update(float,dice::ref2::geom::SwayerTemplate&,float)::c =
               (_DAT_0869d968 / *(float *)(param_2 + 0x28)) * param_1;
          update(float,dice::ref2::geom::SwayerTemplate&,float)::computeOffsetForce = '\0';
        }
        fVar2 = (_DAT_0869d968 / *(float *)(param_2 + 0x28)) * param_1 -
                update(float,dice::ref2::geom::SwayerTemplate&,float)::c;
        __x = _DAT_08665fa8;
        if ((fVar2 <= _DAT_08665fa8) && (__x = fVar2, fVar2 < _DAT_08665fac)) {
          __x = _DAT_08665fac;
        }
        fVar2 = sinf(__x);
        Swayer::m_angleDegreesX =
             *(float *)(param_2 + 0x2c) * *(float *)(this + 0x18) * fVar2 * *(float *)(this + 0x10)
             + Swayer::m_angleDegreesX;
        Swayer::m_angleDegreesZ =
             *(float *)(param_2 + 0x2c) * *(float *)(this + 0x1c) * fVar2 * *(float *)(this + 0x10)
             + Swayer::m_angleDegreesZ;
        *(float *)(this + 0x10) =
             ((fVar1 - param_1) / *(float *)(param_2 + 0x30)) *
             update(float,dice::ref2::geom::SwayerTemplate&,float)::originalSwayForce;
      }
    }
  }
  else {
    Swayer::m_angleDegreesX =
         *(float *)(this + 0x18) * _DAT_086869f8 * *(float *)(this + 0x10) + Swayer::m_angleDegreesX
    ;
    Swayer::m_angleDegreesZ =
         _DAT_086869f8 * *(float *)(this + 0x1c) * *(float *)(this + 0x10) + Swayer::m_angleDegreesZ
    ;
  }
  return;
}

