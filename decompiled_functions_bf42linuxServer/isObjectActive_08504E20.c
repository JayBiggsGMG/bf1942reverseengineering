// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08504E20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass477::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass477::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
  return iVar1 != 0;
}

