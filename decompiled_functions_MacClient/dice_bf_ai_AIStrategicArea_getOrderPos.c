/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getOrderPos
 * Entry: 0061b37c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getOrderPos(int, int) const */

longlong __thiscall
dice::bf::ai::AIStrategicArea::getOrderPos(AIStrategicArea *this,int param_1,int param_2)

{
  uint uVar2;
  longlong lVar1;
  
  uVar2 = (**(code **)(*IAIPathfinding::instance + 8))();
  if (((uint)param_1 < uVar2) && (-1 < param_1)) {
    lVar1 = (ulonglong)*(uint *)(this + 0x11c) + ((ulonglong)(uint)param_1 & 0x1fffffff) * 8;
  }
  else {
    lVar1 = (longlong)(int)this + ((longlong)param_2 - 1U & 0x1fffffff) * 8 + 0x84;
  }
  return lVar1;
}


