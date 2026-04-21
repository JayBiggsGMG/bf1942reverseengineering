// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08505260


/* dice::bf::ai::(anonymous namespace)::ConsoleClass478::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass478::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
  return iVar1 != 0;
}

