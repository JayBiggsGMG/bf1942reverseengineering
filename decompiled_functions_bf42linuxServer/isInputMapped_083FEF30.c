// Original: isInputMapped
// Cleaned: isInputMapped
// Address: 0x083FEF30


/* dice::ref2::io::Input<dice::ref2::io::GameInputMap,
   47u>::isInputMapped(dice::ref2::io::GameInputMap) const */

undefined8 __thiscall
dice::ref2::io::Input<dice::ref2::io::GameInputMap,47u>::isInputMapped
          (Input<dice::ref2::io::GameInputMap,47u> *this,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint in_ECX;
  uint uVar3;
  uint local_10;
  
  uVar2 = 0;
  local_10 = in_ECX;
  if (param_2 < 0x2f) {
    bVar1 = (byte)param_2 & 0x1f;
    uVar3 = *(uint *)(this + 0xc0) >> ((byte)param_2 & 0x1f);
    uVar2 = *(uint *)(this + 0xbc) >> bVar1 | *(uint *)(this + 0xc0) << 0x20 - bVar1;
    local_10 = uVar3;
    if ((param_2 & 0x20) != 0) {
      local_10 = 0;
      uVar2 = uVar3;
    }
    uVar2 = uVar2 & 1;
  }
  return CONCAT44(local_10,uVar2);
}

