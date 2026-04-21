// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08519C40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass628::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass628::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  return iVar1 != 0;
}

