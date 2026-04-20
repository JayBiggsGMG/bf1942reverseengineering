// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085070C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass490::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass490::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
  return iVar1 != 0;
}

