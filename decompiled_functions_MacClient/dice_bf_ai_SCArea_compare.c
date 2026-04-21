/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCArea::compare
 * Entry: 006292c0
 * Naming: semantic
 */


/* dice::bf::ai::SCArea::compare(float*, float*, int) const */

undefined8 __thiscall
dice::bf::ai::SCArea::compare(SCArea *this,float *param_1,float *param_2,int param_3)

{
  AIStrategicObjectManager *this_00;
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar1 = (int *)AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0x2c));
  iVar2 = (**(code **)(*piVar1 + 8))();
  if (iVar2 == 0) {
    if (*(int *)(this + 0x3c) == piVar1[param_3 + 0x1c]) {
      uVar3 = 0x3ff0000000000000;
    }
    else {
      uVar3 = 0xbff0000000000000;
    }
  }
  else {
    uVar3 = 0xbff0000000000000;
  }
  return uVar3;
}


