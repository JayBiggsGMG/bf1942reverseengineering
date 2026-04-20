// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851C840


/* dice::bf::ai::(anonymous namespace)::ConsoleClass644::executeObjectMethod() */

ConsoleClass644 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass644::executeObjectMethod(ConsoleClass644 *this)

{
  ConsoleClass644 *pCVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass644)0x1;
    iVar2 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 8);
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass644 *)0x0;
  }
  return pCVar1;
}

