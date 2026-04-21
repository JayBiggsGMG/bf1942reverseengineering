/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::localSearch
 * Entry: 0072c838
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float, int, dice::bf::ai::MapPos*, unsigned short&) */

void dice::bf::ai::AIPathfinding::localSearch
               (int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,float param_5,int param_6,
               MapPos *param_7,ushort *param_8)

{
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  local_60 = (int)(*(float *)param_4 * MapPos::mInvScaleX);
  local_48 = (longlong)local_60;
  local_5c = (int)(*(float *)(param_4 + 4) * MapPos::mInvScaleY);
  local_40 = (longlong)local_5c;
  local_58 = (int)(*(float *)(param_4 + 8) * MapPos::mInvScaleZ);
  local_38 = (longlong)local_58;
  local_54 = (int)(*(float *)param_6 * MapPos::mInvScaleX);
  local_30 = (longlong)local_54;
  local_50 = (int)(*(float *)(param_6 + 4) * MapPos::mInvScaleY);
  local_28 = (longlong)local_50;
  local_4c = (int)(*(float *)(param_6 + 8) * MapPos::mInvScaleZ);
  local_20 = (longlong)local_4c;
  (**(code **)(*(int *)param_1 + 0xbc))
            ((double)param_5,param_1,param_2,param_3,&local_60,&local_54,local_54,param_8);
  return;
}


