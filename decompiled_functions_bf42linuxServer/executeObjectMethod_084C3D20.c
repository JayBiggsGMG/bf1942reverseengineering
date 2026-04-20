// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C3D20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass149::executeObjectMethod() */

ConsoleClass149 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass149::executeObjectMethod(ConsoleClass149 *this)

{
  ConsoleClass149 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass149)0x1;
    uVar2 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass149 *)0x0;
  }
  return pCVar1;
}

