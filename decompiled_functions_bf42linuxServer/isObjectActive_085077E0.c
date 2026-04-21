// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085077E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass492::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass492::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
  return iVar1 != 0;
}

