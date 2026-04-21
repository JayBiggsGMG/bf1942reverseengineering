/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addLandingZoneUnit
 * Entry: 00710678
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addLandingZoneUnit(std::string const&) */

void dice::bf::ai::AIConsole::addLandingZoneUnit(string *param_1)

{
  int iVar1;
  AIStrategicObjectManager *this;
  AIStrategicArea *this_00;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))();
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_00 = (AIStrategicArea *)AIStrategicObjectManager::getActiveArea(this);
  AIStrategicArea::addToLandingZoneUsers(this_00,iVar1);
  return;
}


