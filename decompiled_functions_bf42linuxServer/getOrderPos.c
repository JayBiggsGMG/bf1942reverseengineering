// Original: getOrderPos
// Cleaned: getOrderPos
// Address: 0x086458A0


/* dice::bf::ai::AIStrategicArea::getOrderPos(int, int) const */

AIStrategicArea * __thiscall
dice::bf::ai::AIStrategicArea::getOrderPos(AIStrategicArea *this,int param_1,int param_2)

{
  uint uVar1;
  AIStrategicArea *pAVar2;
  
  uVar1 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance);
  if (((uint)param_1 < uVar1) && (-1 < param_1)) {
    pAVar2 = (AIStrategicArea *)(*(int *)(this + 0x114) + param_1 * 8);
  }
  else {
    pAVar2 = this + param_2 * 8 + 0x7c;
  }
  return pAVar2;
}

