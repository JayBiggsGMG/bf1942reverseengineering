// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08502210


/* dice::bf::ai::(anonymous namespace)::ConsoleClass462::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass462::isObjectActive(void)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  return iVar1 != 0;
}

