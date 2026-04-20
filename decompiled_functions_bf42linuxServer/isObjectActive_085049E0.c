// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085049E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass476::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass476::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
  return iVar1 != 0;
}

