/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setStateBits
 * Entry: 000df74c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setStateBits(unsigned short) */

void __thiscall dice::ref2::world::BFSoldier::setStateBits(BFSoldier *this,ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(short)param_1;
  setIsParachuting(this,uVar1 >> 4 & 1);
  if ((uVar1 & 0x20) == 0) {
    setIsZoomed(this,0);
  }
  else {
    setIsZoomed(this,1);
  }
  if ((uVar1 & 0x80) == 0) {
    setInhibtAltFire(this,0);
  }
  else {
    setInhibtAltFire(this,1);
  }
  *(uint *)(this + 0x56c) = uVar1 >> 8 & 0x1f;
  *(ushort *)(this + 0x3f6) = param_1;
  return;
}


