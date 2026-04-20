// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08519650


/* dice::bf::ai::(anonymous namespace)::ConsoleClass626::executeObjectMethod() */

ConsoleClass626 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass626::executeObjectMethod(ConsoleClass626 *this)

{
  undefined4 uVar1;
  ConsoleClass626 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass626)0x1;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x40);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass626)0x0;
      iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *(undefined4 *)(iVar3 + 0x40) = uVar1;
    }
    pCVar2 = (ConsoleClass626 *)0x0;
  }
  return pCVar2;
}

