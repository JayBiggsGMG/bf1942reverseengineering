// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0851AA10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass632::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass632::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  return iVar1 != 0;
}

