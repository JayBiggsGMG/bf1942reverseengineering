// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851A260


/* dice::bf::ai::(anonymous namespace)::ConsoleClass629::executeObjectMethod() */

ConsoleClass629 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass629::executeObjectMethod(ConsoleClass629 *this)

{
  undefined4 uVar1;
  ConsoleClass629 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass629)0x1;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x24);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass629)0x0;
      iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *(undefined4 *)(iVar3 + 0x24) = uVar1;
    }
    pCVar2 = (ConsoleClass629 *)0x0;
  }
  return pCVar2;
}

