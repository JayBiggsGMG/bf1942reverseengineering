// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0851A450


/* dice::bf::ai::(anonymous namespace)::ConsoleClass630::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass630::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
  return iVar1 != 0;
}

