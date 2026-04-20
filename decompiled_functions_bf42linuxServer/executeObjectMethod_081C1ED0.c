// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C1ED0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass64::executeObjectMethod() */

ConsoleClass64 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass64::executeObjectMethod(ConsoleClass64 *this)

{
  bool bVar1;
  ConsoleClass64 CVar2;
  ConsoleClass64 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass64)0x1;
    CVar2 = (ConsoleClass64)SimpleObject::getReloadSoundScript();
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass64)0x0;
      SimpleObject::setReloadSoundScript(bVar1);
    }
    pCVar3 = (ConsoleClass64 *)0x0;
  }
  return pCVar3;
}

