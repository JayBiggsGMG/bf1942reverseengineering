// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084FB5F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass432::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass432::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

