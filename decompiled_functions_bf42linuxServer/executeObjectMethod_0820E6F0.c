// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820E6F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass254::executeObjectMethod() */

ConsoleClass254 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass254::executeObjectMethod
          (ConsoleClass254 *this)

{
  uint uVar1;
  ConsoleClass254 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass254)0x1;
    uVar3 = WheelTrackDB::getNumPatches((WheelTrackDB *)gWheelTrackDB);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass254)0x0;
      WheelTrackDB::setNumPatches(uVar1);
    }
    pCVar2 = (ConsoleClass254 *)0x0;
  }
  return pCVar2;
}

