// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0851CA10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass645::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass645::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
  return iVar1 != 0;
}

