// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084F84F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass420::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass420::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

