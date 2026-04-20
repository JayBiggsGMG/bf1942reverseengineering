// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084F93F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass422::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass422::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

