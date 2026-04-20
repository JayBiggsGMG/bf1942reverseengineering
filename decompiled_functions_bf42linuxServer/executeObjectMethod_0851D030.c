// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851D030


/* dice::bf::ai::(anonymous namespace)::ConsoleClass646::executeObjectMethod() */

ConsoleClass646 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass646::executeObjectMethod(ConsoleClass646 *this)

{
  undefined1 uVar1;
  ConsoleClass646 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass646)0x1;
    iVar3 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
    this[0xa2] = *(ConsoleClass646 *)(iVar3 + 0xe);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass646)0x0;
      iVar3 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
      *(undefined1 *)(iVar3 + 0xe) = uVar1;
    }
    pCVar2 = (ConsoleClass646 *)0x0;
  }
  return pCVar2;
}

