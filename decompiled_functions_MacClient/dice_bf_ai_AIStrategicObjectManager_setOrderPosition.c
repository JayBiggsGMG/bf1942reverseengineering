/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::setOrderPosition
 * Entry: 00620b00
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::setOrderPosition(std::string, dice::ref2::Pos2 const&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicObjectManager::setOrderPosition
          (AIStrategicObjectManager *this,undefined8 param_2,Pos2 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 local_30;
  undefined4 local_2c;
  
  if ((*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) ||
     (IAIPathfinding::instance == (int *)0x0)) {
    return 0;
  }
  uVar1 = (**(code **)(*IAIPathfinding::instance + 0x20))();
  if ((int)uVar1 == -1) {
    return 0;
  }
  local_2c = *(undefined4 *)(param_3 + 4);
  local_30 = *(undefined4 *)param_3;
  cVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))(IAIPathfinding::instance,uVar1,&local_30);
  if (cVar2 != '\0') {
    uVar1 = AIStrategicArea::setOrderPos
                      (*(AIStrategicArea **)(*(int *)(this + 0x38) + 0x18),(int)uVar1,param_3);
    return uVar1;
  }
  return 0;
}


