// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x085015E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass459::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass459::isObjectActive(void)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  return iVar1 != 0;
}

