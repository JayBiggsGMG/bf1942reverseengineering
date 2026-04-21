// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CB460


/* dice::bf::ai::(anonymous namespace)::ConsoleClass175::executeObjectMethod() */

ConsoleClass175 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass175::executeObjectMethod(ConsoleClass175 *this)

{
  ConsoleClass175 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass175)0x1;
    uVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass175 *)0x0;
  }
  return pCVar1;
}

