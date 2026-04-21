// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C22A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass65::executeObjectMethod() */

ConsoleClass65 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass65::executeObjectMethod(ConsoleClass65 *this)

{
  bool bVar1;
  ConsoleClass65 CVar2;
  ConsoleClass65 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass65)0x1;
    CVar2 = (ConsoleClass65)SimpleObject::getDisableSoundScript();
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass65)0x0;
      SimpleObject::setDisableSoundScript(bVar1);
    }
    pCVar3 = (ConsoleClass65 *)0x0;
  }
  return pCVar3;
}

