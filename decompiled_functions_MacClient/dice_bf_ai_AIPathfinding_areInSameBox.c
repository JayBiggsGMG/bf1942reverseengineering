/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::areInSameBox
 * Entry: 0072c204
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::areInSameBox(int, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&)
    */

void __thiscall
dice::bf::ai::AIPathfinding::areInSameBox
          (AIPathfinding *this,int param_1,Vec3 *param_2,Vec3 *param_3)

{
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  
  local_44 = (int)(*(float *)param_3 * MapPos::mInvScaleX);
  local_38 = (longlong)local_44;
  local_40 = (int)(*(float *)(param_3 + 4) * MapPos::mInvScaleY);
  local_30 = (longlong)local_40;
  local_3c = (int)(*(float *)(param_3 + 8) * MapPos::mInvScaleZ);
  local_28 = (longlong)local_3c;
  local_50 = (int)(*(float *)param_2 * MapPos::mInvScaleX);
  local_20 = (longlong)local_50;
  local_4c = (int)(*(float *)(param_2 + 4) * MapPos::mInvScaleY);
  local_18 = (longlong)local_4c;
  local_48 = (int)(*(float *)(param_2 + 8) * MapPos::mInvScaleZ);
  local_10 = (longlong)local_48;
  (**(code **)(*(int *)this + 0x38))(this,param_1,&local_50,&local_44);
  return;
}


