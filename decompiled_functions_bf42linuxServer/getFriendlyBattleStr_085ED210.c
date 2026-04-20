// Original: getFriendlyBattleStr
// Cleaned: getFriendlyBattleStr
// Address: 0x085ED210


/* dice::bf::ai::BFEnvironment::getFriendlyBattleStr(int, int) */

longdouble __thiscall
dice::bf::ai::BFEnvironment::getFriendlyBattleStr(BFEnvironment *this,int param_1,int param_2)

{
  AIStrategicObjectManager *this_00;
  int iVar1;
  longdouble lVar2;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getStrategicObject(this_00,param_1);
  if (iVar1 == 0) {
    lVar2 = (longdouble)0;
  }
  else {
    lVar2 = (longdouble)*(float *)(iVar1 + 0xbc + param_2 * 4);
  }
  return lVar2;
}

