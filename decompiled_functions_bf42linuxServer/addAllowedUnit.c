// Original: addAllowedUnit
// Cleaned: addAllowedUnit
// Address: 0x08478360


/* dice::bf::ai::AIConsole::addAllowedUnit(std::string const&) */

void __thiscall dice::bf::ai::AIConsole::addAllowedUnit(AIConsole *this,string *param_1)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_1);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
  AIStrategicObject::addAllowedUnit(this_01,iVar1);
  return;
}

