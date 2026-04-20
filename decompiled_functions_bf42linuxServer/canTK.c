// Original: canTK
// Cleaned: canTK
// Address: 0x083268E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Projectile::canTK() */

undefined4 __thiscall dice::ref2::world::Projectile::canTK(Projectile *this)

{
  float fVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  fVar1 = *(float *)(*(int *)(this + 0x4c) + 0x1c8);
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
    uVar2 = 1;
    if (*(float *)(*(int *)(this + 0x4c) + 0x1c8) <= (float)_mWorldTime - *(float *)(this + 0x124))
    {
      uVar2 = 0;
    }
  }
  return uVar2;
}

