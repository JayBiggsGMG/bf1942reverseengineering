// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08502650


/* dice::bf::ai::(anonymous namespace)::ConsoleClass463::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass463::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

