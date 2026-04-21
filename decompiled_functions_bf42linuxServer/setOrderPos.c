// Original: setOrderPos
// Cleaned: setOrderPos
// Address: 0x08645850


/* dice::bf::ai::AIStrategicArea::setOrderPos(int, dice::ref2::Pos2 const&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::setOrderPos(AIStrategicArea *this,int param_1,Pos2 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance);
  if (((uint)param_1 < uVar2) && (-1 < param_1)) {
    iVar1 = *(int *)(this + 0x114);
    uVar3 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar1 + param_1 * 8) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar1 + 4 + param_1 * 8) = uVar3;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

