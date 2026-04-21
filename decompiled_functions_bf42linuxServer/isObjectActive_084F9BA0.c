// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084F9BA0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass424::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass424::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

