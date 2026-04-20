// Original: compare
// Cleaned: compare
// Address: 0x0863FF60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SCArea::compare(float*, float*, int) const */

longdouble __thiscall
dice::bf::ai::SCArea::compare(SCArea *this,float *param_1,float *param_2,int param_3)

{
  AIStrategicObjectManager *this_00;
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  longdouble lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar2 = *(int *)(this + 0x24);
  uVar4 = extraout_ECX;
  uVar5 = extraout_ECX;
  piVar1 = (int *)AIStrategicObjectManager::getStrategicObject(this_00,iVar2);
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,iVar2,uVar4,uVar5);
  if ((iVar2 == 0) && (piVar1[param_3 + 0x1c] == *(int *)(this + 0x2c))) {
    lVar3 = (longdouble)1;
  }
  else {
    lVar3 = (longdouble)_DAT_086648ec;
  }
  return lVar3;
}

