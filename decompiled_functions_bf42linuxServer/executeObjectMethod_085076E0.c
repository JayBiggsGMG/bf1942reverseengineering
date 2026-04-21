// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085076E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass491::executeObjectMethod() */

ConsoleClass491 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass491::executeObjectMethod(ConsoleClass491 *this)

{
  undefined1 uVar1;
  ConsoleClass491 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass491)0x1;
    iVar3 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
    this[0xa2] = *(ConsoleClass491 *)(iVar3 + 0x19);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass491)0x0;
      iVar3 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
      *(undefined1 *)(iVar3 + 0x19) = uVar1;
    }
    pCVar2 = (ConsoleClass491 *)0x0;
  }
  return pCVar2;
}

