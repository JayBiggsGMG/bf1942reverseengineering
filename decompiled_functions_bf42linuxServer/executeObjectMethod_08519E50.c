// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08519E50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass628::executeObjectMethod() */

ConsoleClass628 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass628::executeObjectMethod(ConsoleClass628 *this)

{
  bool bVar1;
  ConsoleClass628 CVar2;
  ConsoleClass628 *pCVar3;
  WeaponTemplate *pWVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass628)0x1;
    pWVar4 = (WeaponTemplate *)
             WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    CVar2 = (ConsoleClass628)WeaponTemplate::getIsThrown(pWVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass628)0x0;
      pWVar4 = (WeaponTemplate *)
               WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      WeaponTemplate::setIsThrown(pWVar4,bVar1);
    }
    pCVar3 = (ConsoleClass628 *)0x0;
  }
  return pCVar3;
}

