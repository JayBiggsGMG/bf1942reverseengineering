// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851CC20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass645::executeObjectMethod() */

ConsoleClass645 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass645::executeObjectMethod(ConsoleClass645 *this)

{
  undefined1 uVar1;
  ConsoleClass645 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass645)0x1;
    iVar3 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
    this[0xa2] = *(ConsoleClass645 *)(iVar3 + 0xd);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass645)0x0;
      iVar3 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
      *(undefined1 *)(iVar3 + 0xd) = uVar1;
    }
    pCVar2 = (ConsoleClass645 *)0x0;
  }
  return pCVar2;
}

