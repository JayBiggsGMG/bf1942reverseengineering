// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084FAF60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass430::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass430::isObjectActive(void)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  return iVar1 != 0;
}

