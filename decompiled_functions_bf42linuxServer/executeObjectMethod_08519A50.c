// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08519A50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass627::executeObjectMethod() */

ConsoleClass627 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass627::executeObjectMethod(ConsoleClass627 *this)

{
  undefined4 uVar1;
  ConsoleClass627 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass627)0x1;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x44);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass627)0x0;
      iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *(undefined4 *)(iVar3 + 0x44) = uVar1;
    }
    pCVar2 = (ConsoleClass627 *)0x0;
  }
  return pCVar2;
}

