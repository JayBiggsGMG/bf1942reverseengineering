/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setOrderPos
 * Entry: 0061b2ec
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setOrderPos(int, dice::ref2::Pos2 const&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::setOrderPos(AIStrategicArea *this,int param_1,Pos2 *param_2)

{
  uint uVar2;
  undefined8 uVar1;
  
  uVar2 = (**(code **)(*IAIPathfinding::instance + 8))();
  if (((uint)param_1 < uVar2) && (-1 < param_1)) {
    uVar1 = 1;
    *(undefined8 *)(*(int *)(this + 0x11c) + param_1 * 8) = *(undefined8 *)param_2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


