/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCArea::updateArea
 * Entry: 0062936c
 * Naming: semantic
 */


/* dice::bf::ai::SCArea::updateArea() */

undefined4 __thiscall dice::bf::ai::SCArea::updateArea(SCArea *this)

{
  undefined8 uVar1;
  int iVar2;
  string asStack_20 [32];
  
  uVar1 = AIStrategicObjectManager::getInstance();
  std::string::string(asStack_20,(string *)(this + 0x30));
  AIStrategicObjectManager::setActive(uVar1,asStack_20);
  std::string::~string(asStack_20);
  iVar2 = AIStrategicObjectManager::getActiveArea((AIStrategicObjectManager *)uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
  }
  else {
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(iVar2 + 0xec);
  }
  return *(undefined4 *)(this + 0x2c);
}


