// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0851C720


/* dice::bf::ai::(anonymous namespace)::ConsoleClass644::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass644::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
  return iVar1 != 0;
}

