// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08500600


/* dice::bf::ai::(anonymous namespace)::ConsoleClass455::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass455::isObjectActive(void)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  return iVar1 != 0;
}

