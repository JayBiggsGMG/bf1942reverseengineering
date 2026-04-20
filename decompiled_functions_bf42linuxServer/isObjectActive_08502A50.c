// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08502A50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass464::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass464::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIStrategicObjectManager::getInstance();
  return iVar1 != 0;
}

