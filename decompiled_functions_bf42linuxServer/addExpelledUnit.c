// Original: addExpelledUnit
// Cleaned: addExpelledUnit
// Address: 0x084783A0


/* dice::bf::ai::AIConsole::addExpelledUnit(std::string const&) */

void __thiscall dice::bf::ai::AIConsole::addExpelledUnit(AIConsole *this,string *param_1)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_1);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
  AIStrategicObject::addExpelledUnit(this_01,iVar1);
  return;
}

