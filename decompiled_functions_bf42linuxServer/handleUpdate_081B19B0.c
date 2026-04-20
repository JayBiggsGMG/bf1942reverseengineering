// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081B19B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::Camera::handleUpdate(Camera *this,float param_1,uint param_2)

{
  float fVar1;
  
  if ((param_2 & 4) != 0) {
    return;
  }
  fVar1 = *(float *)(this + 0x150);
  if (((byte)(fVar1 < _DAT_086648ec |
              (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) &&
     (*(float *)(this + 0x150) = fVar1 - param_1, fVar1 - param_1 <= 0.0)) {
    resetTempCamera(this);
  }
  RotationalBundle::handleUpdate((RotationalBundle *)this,param_1,param_2);
  return;
}

