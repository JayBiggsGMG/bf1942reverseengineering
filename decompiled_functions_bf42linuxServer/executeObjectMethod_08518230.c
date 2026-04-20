// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08518230


/* dice::bf::ai::(anonymous namespace)::ConsoleClass621::executeObjectMethod() */

ConsoleClass621 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass621::executeObjectMethod(ConsoleClass621 *this)

{
  bool bVar1;
  ConsoleClass621 CVar2;
  ConsoleClass621 *pCVar3;
  WeaponTemplate *pWVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass621)0x1;
    pWVar4 = (WeaponTemplate *)
             WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    CVar2 = (ConsoleClass621)WeaponTemplate::getHealing(pWVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass621)0x0;
      pWVar4 = (WeaponTemplate *)
               WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      WeaponTemplate::setHealing(pWVar4,bVar1);
    }
    pCVar3 = (ConsoleClass621 *)0x0;
  }
  return pCVar3;
}

