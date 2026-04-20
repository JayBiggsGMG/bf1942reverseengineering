// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08506CC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass489::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass489::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
  return iVar1 != 0;
}

