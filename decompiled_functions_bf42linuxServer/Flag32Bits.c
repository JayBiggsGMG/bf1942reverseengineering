// Original: Flag32Bits
// Cleaned: Flag32Bits
// Address: 0x081871D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits(int) */

void __thiscall
dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits
          (Flag32Bits<dice::ref2::world::IPlayer> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1 << ((byte)param_1 & 0x1f);
  *(undefined4 *)this = 0;
  uVar1 = Flag32Bits(int)::usedFlags & uVar2;
  *(undefined4 *)(this + 4) = 0;
  if (uVar1 == 0) {
    *(uint *)this = uVar2;
    Flag32Bits(int)::usedFlags = Flag32Bits(int)::usedFlags | uVar2;
  }
  else {
    _SUB_00000000 = 0;
  }
  return;
}

