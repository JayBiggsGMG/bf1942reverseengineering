// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08094390


/* dice::bf::(anonymous namespace)::ConsoleClass566::executeObjectMethod() */

ConsoleClass566 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass566::executeObjectMethod(ConsoleClass566 *this)

{
  bool bVar1;
  ConsoleClass566 CVar2;
  ConsoleClass566 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass566)0x1;
    CVar2 = (ConsoleClass566)Setup::getPunkBusterServerEnabled(setup);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass566)0x0;
      Setup::setPunkBusterServerEnabled(setup,bVar1);
    }
    pCVar3 = (ConsoleClass566 *)0x0;
  }
  return pCVar3;
}

