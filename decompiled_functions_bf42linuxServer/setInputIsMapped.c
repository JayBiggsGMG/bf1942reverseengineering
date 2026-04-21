// Original: setInputIsMapped
// Cleaned: setInputIsMapped
// Address: 0x08163F90


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::setInputIsMapped(dice::ref2::io::PlayerInputMap, bool) */

void __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
          (Input<dice::ref2::io::PlayerInputMap,55u> *this,byte param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == '\0') {
    uVar1 = 1 << (param_2 & 0x1f);
    uVar2 = uVar1;
    uVar3 = 0 << (param_2 & 0x1f) | 1U >> 0x20 - (param_2 & 0x1f);
    if ((param_2 & 0x20) != 0) {
      uVar2 = 0;
      uVar3 = uVar1;
    }
    uVar2 = *(uint *)(this + 0xdc) & (uVar2 ^ 0xffffffff);
    uVar3 = *(uint *)(this + 0xe0) & (uVar3 ^ 0xffffffff);
  }
  else {
    uVar1 = 1 << (param_2 & 0x1f);
    uVar2 = uVar1;
    uVar3 = 0 << (param_2 & 0x1f) | 1U >> 0x20 - (param_2 & 0x1f);
    if ((param_2 & 0x20) != 0) {
      uVar2 = 0;
      uVar3 = uVar1;
    }
    uVar2 = *(uint *)(this + 0xdc) | uVar2;
    uVar3 = *(uint *)(this + 0xe0) | uVar3;
  }
  *(uint *)(this + 0xdc) = uVar2;
  *(uint *)(this + 0xe0) = uVar3;
  return;
}

