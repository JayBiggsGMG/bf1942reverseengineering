// Original: areInSameBox
// Cleaned: areInSameBox
// Address: 0x08483FB0


/* dice::bf::ai::AIPathfinding::areInSameBox(int, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&)
    */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::areInSameBox
          (AIPathfinding *this,int param_1,Vec3 *param_2,Vec3 *param_3)

{
  undefined1 uVar1;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  
  local_3c = (int)ROUND(*(float *)param_3 * MapPos::mInvScaleX);
  local_38 = (int)ROUND(*(float *)(param_3 + 4) * MapPos::mInvScaleY);
  local_34 = (int)ROUND(*(float *)(param_3 + 8) * MapPos::mInvScaleZ);
  local_2c = (int)ROUND(MapPos::mInvScaleX * *(float *)param_2);
  local_28 = (int)ROUND(MapPos::mInvScaleY * *(float *)(param_2 + 4));
  local_24 = (int)ROUND(MapPos::mInvScaleZ * *(float *)(param_2 + 8));
  uVar1 = (**(code **)(*(int *)this + 0x38))(this,param_1,&local_2c,&local_3c);
  return uVar1;
}

