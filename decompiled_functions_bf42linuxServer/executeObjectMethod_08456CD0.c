// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08456CD0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass248::executeObjectMethod() */

ConsoleClass248 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass248::executeObjectMethod(ConsoleClass248 *this)

{
  ConsoleClass248 CVar1;
  ConsoleClass248 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass248)0x1;
    CVar1 = (ConsoleClass248)ObjectTemplateAdm::saveAllTemplates((string *)objectTemplateAdm);
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass248 *)0x0;
  }
  return pCVar2;
}

