// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08519250


/* dice::bf::ai::(anonymous namespace)::ConsoleClass625::executeObjectMethod() */

ConsoleClass625 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass625::executeObjectMethod(ConsoleClass625 *this)

{
  undefined4 uVar1;
  ConsoleClass625 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass625)0x1;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x1c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass625)0x0;
      iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
    }
    pCVar2 = (ConsoleClass625 *)0x0;
  }
  return pCVar2;
}

