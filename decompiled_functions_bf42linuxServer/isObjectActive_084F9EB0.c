// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084F9EB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass425::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass425::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

