// Original: addLandingZoneUnit
// Cleaned: addLandingZoneUnit
// Address: 0x084783E0


/* dice::bf::ai::AIConsole::addLandingZoneUnit(std::string const&) */

void __thiscall dice::bf::ai::AIConsole::addLandingZoneUnit(AIConsole *this,string *param_1)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_1);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicArea *)AIStrategicObjectManager::getActiveArea(this_00);
  AIStrategicArea::addToLandingZoneUsers(this_01,iVar1);
  return;
}

