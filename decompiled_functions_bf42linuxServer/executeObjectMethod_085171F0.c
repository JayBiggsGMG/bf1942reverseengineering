// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085171F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass617::executeObjectMethod() */

ConsoleClass617 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass617::executeObjectMethod(ConsoleClass617 *this)

{
  undefined1 uVar1;
  ConsoleClass617 *pCVar2;
  undefined1 *puVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass617)0x1;
    pCVar2 = (ConsoleClass617 *)
             WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    this[0xa2] = *pCVar2;
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass617)0x0;
      puVar3 = (undefined1 *)
               WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      *puVar3 = uVar1;
    }
    pCVar2 = (ConsoleClass617 *)0x0;
  }
  return pCVar2;
}

