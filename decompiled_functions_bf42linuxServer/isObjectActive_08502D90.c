// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08502D90


/* dice::bf::ai::(anonymous namespace)::ConsoleClass465::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass465::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

