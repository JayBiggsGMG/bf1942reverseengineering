// Original: isInputMapped
// Cleaned: isInputMapped
// Address: 0x0805D280


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::isInputMapped(dice::ref2::io::PlayerInputMap) const */

undefined8 __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
          (Input<dice::ref2::io::PlayerInputMap,55u> *this,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint unaff_EBX;
  
  uVar2 = 0;
  if (param_2 < 0x37) {
    bVar1 = (byte)param_2 & 0x1f;
    unaff_EBX = *(uint *)(this + 0xdc) >> bVar1 | *(uint *)(this + 0xe0) << 0x20 - bVar1;
    if ((param_2 & 0x20) != 0) {
      unaff_EBX = *(uint *)(this + 0xe0) >> ((byte)param_2 & 0x1f);
    }
    uVar2 = unaff_EBX & 1;
  }
  return CONCAT44(unaff_EBX,uVar2);
}

