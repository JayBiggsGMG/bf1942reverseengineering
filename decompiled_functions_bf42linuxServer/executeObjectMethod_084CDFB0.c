// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CDFB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass188::executeObjectMethod() */

ConsoleClass188 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass188::executeObjectMethod(ConsoleClass188 *this)

{
  ConsoleClass188 CVar1;
  ConsoleClass188 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass188)0x1;
    CVar1 = (ConsoleClass188)(**(code **)(*IAISettings::instance + 0x48))(IAISettings::instance);
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass188 *)0x0;
  }
  return pCVar2;
}

