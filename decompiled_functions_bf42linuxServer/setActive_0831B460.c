// Original: setActive
// Cleaned: setActive
// Address: 0x0831B460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectSpawner::setActive(bool) */

void __thiscall dice::ref2::world::ObjectSpawner::setActive(ObjectSpawner *this,bool param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_086648ec;
  fVar1 = *(float *)(this + 0x120);
  this[0x130] = (ObjectSpawner)param_1;
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
    return;
  }
  calcSpawnDelay(this);
  return;
}

