// Original: getLevel
// Cleaned: getLevel
// Address: 0x08483AD0


/* dice::bf::ai::AIPathfinding::getLevel(int, dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::AIPathfinding::getLevel(AIPathfinding *this,int param_1,Pos3 *param_2)

{
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = (int)ROUND(*(float *)param_2 * MapPos::mInvScaleX);
  local_18 = (int)ROUND(*(float *)(param_2 + 4) * MapPos::mInvScaleY);
  local_14 = (int)ROUND(*(float *)(param_2 + 8) * MapPos::mInvScaleZ);
  (**(code **)(*(int *)this + 0xb4))(this,param_1,&local_1c);
  return;
}

