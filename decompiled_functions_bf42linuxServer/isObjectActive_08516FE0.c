// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08516FE0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass617::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass617::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  return iVar1 != 0;
}

