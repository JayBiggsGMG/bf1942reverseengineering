/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getLevel
 * Entry: 0072bcc0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getLevel(int, dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::AIPathfinding::getLevel(AIPathfinding *this,int param_1,Pos3 *param_2)

{
  int local_30;
  int local_2c;
  int local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  
  local_30 = (int)(MapPos::mInvScaleX * *(float *)param_2);
  local_20 = (longlong)local_30;
  local_2c = (int)(MapPos::mInvScaleY * *(float *)(param_2 + 4));
  local_18 = (longlong)local_2c;
  local_28 = (int)(MapPos::mInvScaleZ * *(float *)(param_2 + 8));
  local_10 = (longlong)local_28;
  (**(code **)(*(int *)this + 0xb4))(this,param_1,&local_30);
  return;
}


