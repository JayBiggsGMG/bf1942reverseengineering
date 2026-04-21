// Original: updateArea
// Cleaned: updateArea
// Address: 0x0863FFB0


/* dice::bf::ai::SCArea::updateArea() */

undefined4 __thiscall dice::bf::ai::SCArea::updateArea(SCArea *this)

{
  int *piVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_2c [7];
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar3 = extraout_ECX;
  uVar4 = extraout_ECX;
  std::string::string((string *)local_2c,(string *)(this + 0x28));
  AIStrategicObjectManager::setActive(this_00,(string *)local_2c,uVar3,uVar4);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  iVar2 = AIStrategicObjectManager::getActiveArea(this_00);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x24) = 0xffffffff;
  }
  else {
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(iVar2 + 0xec);
  }
  return *(undefined4 *)(this + 0x24);
}

