// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085031C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass466::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass466::isObjectActive(void)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  return iVar1 != 0;
}

