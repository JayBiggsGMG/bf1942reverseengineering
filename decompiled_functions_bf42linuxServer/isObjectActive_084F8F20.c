// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084F8F20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass421::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass421::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

