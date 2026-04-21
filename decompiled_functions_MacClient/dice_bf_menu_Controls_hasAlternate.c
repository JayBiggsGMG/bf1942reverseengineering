/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::hasAlternate
 * Entry: 00485f14
 * Naming: semantic
 */


/* dice::bf::menu::Controls::hasAlternate(int) */

bool __thiscall dice::bf::menu::Controls::hasAlternate(Controls *this,int param_1)

{
  uint uVar1;
  
  if ((longlong)(-(((ulonglong)(byte)this[param_1 * 0xc + 0x9a0] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = *(uint *)(this + param_1 * 0xc + 0x9a4);
  }
  else {
    uVar1 = (byte)this[param_1 * 0xc + 0x9a0] & 0x7f;
  }
  return uVar1 != 0;
}


