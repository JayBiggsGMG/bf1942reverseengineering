// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851A960


/* dice::bf::ai::(anonymous namespace)::ConsoleClass631::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass631::executeObjectMethod(ConsoleClass631 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass631)0x0;
    WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  }
  return 0;
}

