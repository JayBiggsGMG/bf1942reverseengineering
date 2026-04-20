// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084FB9F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass433::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass433::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

