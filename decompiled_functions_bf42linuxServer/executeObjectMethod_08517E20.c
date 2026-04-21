// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08517E20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass620::executeObjectMethod() */

ConsoleClass620 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass620::executeObjectMethod(ConsoleClass620 *this)

{
  undefined1 uVar1;
  ConsoleClass620 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass620)0x1;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    this[0xa2] = *(ConsoleClass620 *)(iVar3 + 1);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass620)0x0;
      iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *(undefined1 *)(iVar3 + 1) = uVar1;
    }
    pCVar2 = (ConsoleClass620 *)0x0;
  }
  return pCVar2;
}

