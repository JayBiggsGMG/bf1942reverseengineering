// Original: getPointer
// Cleaned: getPointer
// Address: 0x085826D0


/* dice::bf::ai::InfoDanger::getPointer() const */

undefined4 __thiscall dice::bf::ai::InfoDanger::getPointer(InfoDanger *this)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 4);
  if (uVar2 != 0xffffffff) {
    if (((uVar2 & 0xffff) != 0) &&
       (iVar1 = *informationManager + (uVar2 & 0xffff) * 8,
       (uint)*(ushort *)(iVar1 + -2) == uVar2 >> 0x10)) {
      return *(undefined4 *)(iVar1 + -8);
    }
  }
  return 0;
}

