// Original: getControl
// Cleaned: getControl
// Address: 0x085ED170


/* dice::bf::ai::BFEnvironment::getControl(int, int) */

longdouble __thiscall
dice::bf::ai::BFEnvironment::getControl(BFEnvironment *this,int param_1,int param_2)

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
    lVar2 = (longdouble)*(float *)(iVar1 + 0xb4 + param_2 * 4);
  }
  return lVar2;
}

