// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820FFD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass260::executeObjectMethod() */

ConsoleClass260 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass260::executeObjectMethod
          (ConsoleClass260 *this)

{
  byte bVar1;
  ConsoleClass260 CVar2;
  ConsoleClass260 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass260)0x1;
    CVar2 = (ConsoleClass260)WheelTrackDB::getEnable((WheelTrackDB *)gWheelTrackDB);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = **(byte **)(this + 0x20);
      this[0xa0] = (ConsoleClass260)0x0;
      WheelTrackDB::setEnable((WheelTrackDB *)gWheelTrackDB,(uint)bVar1);
    }
    pCVar3 = (ConsoleClass260 *)0x0;
  }
  return pCVar3;
}

