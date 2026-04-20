// Original: setStateBits
// Cleaned: setStateBits
// Address: 0x08285270


/* dice::ref2::world::BFSoldier::setStateBits(unsigned short) */

void __thiscall dice::ref2::world::BFSoldier::setStateBits(BFSoldier *this,ushort param_1)

{
  setIsParachuting(SUB41((param_1 & 0x10) >> 4,0));
  setIsZoomed((bool)((byte)param_1 & 0x20));
  setInhibtAltFire(this,(char)(byte)param_1 < '\0');
  *(ushort *)(this + 0x3e6) = param_1;
  *(uint *)(this + 0x544) = (param_1 & 0x1f00) >> 8;
  return;
}

