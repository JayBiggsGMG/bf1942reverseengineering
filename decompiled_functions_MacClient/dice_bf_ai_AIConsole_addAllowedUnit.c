/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addAllowedUnit
 * Entry: 007105c0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addAllowedUnit(std::string const&) */

void dice::bf::ai::AIConsole::addAllowedUnit(string *param_1)

{
  AIStrategicObjectManager *this;
  int iVar1;
  
  (**(code **)(*IAISettings::instance + 0x54))();
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getActiveArea(this);
  AIStrategicObject::addAllowedUnit(iVar1);
  return;
}


