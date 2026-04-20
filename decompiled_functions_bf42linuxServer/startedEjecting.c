// Original: startedEjecting
// Cleaned: startedEjecting
// Address: 0x082969E0


/* dice::ref2::world::FireArms::startedEjecting() const */

bool __thiscall dice::ref2::world::FireArms::startedEjecting(FireArms *this)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = *(int *)(this + 0x4c);
  pfVar4 = (float *)timeToEjectClipFinished(this);
  fVar1 = *(float *)(iVar3 + 0x34c);
  fVar2 = *pfVar4;
  return (byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40;
}

