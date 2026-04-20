// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085074D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass491::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass491::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
  return iVar1 != 0;
}

