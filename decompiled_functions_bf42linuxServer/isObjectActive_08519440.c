// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08519440


/* dice::bf::ai::(anonymous namespace)::ConsoleClass626::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass626::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  return iVar1 != 0;
}

