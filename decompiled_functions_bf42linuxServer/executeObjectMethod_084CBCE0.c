// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CBCE0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass178::executeObjectMethod() */

ConsoleClass178 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass178::executeObjectMethod(ConsoleClass178 *this)

{
  ConsoleClass178 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass178)0x1;
    uVar2 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass178 *)0x0;
  }
  return pCVar1;
}

