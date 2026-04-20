/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getSecurity
 * Entry: 006747b4
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getSecurity(int, int) */

double __thiscall
dice::bf::ai::BFEnvironment::getSecurity(BFEnvironment *this,int param_1,int param_2)

{
  float fVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar2 = AIStrategicObjectManager::getStrategicObject(this_00,param_1);
  if (iVar2 == 0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + param_2 * 4 + 0xac);
  }
  return (double)fVar1;
}


