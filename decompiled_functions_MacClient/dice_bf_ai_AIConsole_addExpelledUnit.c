/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addExpelledUnit
 * Entry: 0071061c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addExpelledUnit(std::string const&) */

void dice::bf::ai::AIConsole::addExpelledUnit(string *param_1)

{
  int iVar1;
  AIStrategicObjectManager *this;
  AIStrategicObject *this_00;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))();
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_00 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this);
  AIStrategicObject::addExpelledUnit(this_00,iVar1);
  return;
}


