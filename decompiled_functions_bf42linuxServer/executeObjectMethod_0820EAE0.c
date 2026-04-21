// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820EAE0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass255::executeObjectMethod() */

ConsoleClass255 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass255::executeObjectMethod
          (ConsoleClass255 *this)

{
  bool bVar1;
  ConsoleClass255 CVar2;
  ConsoleClass255 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass255)0x1;
    CVar2 = (ConsoleClass255)WheelTrackDB::getShowBump((WheelTrackDB *)gWheelTrackDB);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass255)0x0;
      WheelTrackDB::setShowBump(bVar1);
    }
    pCVar3 = (ConsoleClass255 *)0x0;
  }
  return pCVar3;
}

