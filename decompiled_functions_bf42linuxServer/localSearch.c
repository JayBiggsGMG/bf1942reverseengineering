// Original: localSearch
// Cleaned: localSearch
// Address: 0x084844D0


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float, int, dice::bf::ai::MapPos*, unsigned short&) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::localSearch
          (AIPathfinding *this,int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,float param_5,
          int param_6,MapPos *param_7,ushort *param_8)

{
  undefined1 uVar1;
  int local_15c;
  int local_158;
  int local_154;
  int local_14c;
  int local_148;
  int local_144;
  
  local_15c = (int)ROUND(*(float *)param_3 * MapPos::mInvScaleX);
  local_158 = (int)ROUND(*(float *)(param_3 + 4) * MapPos::mInvScaleY);
  local_154 = (int)ROUND(*(float *)(param_3 + 8) * MapPos::mInvScaleZ);
  local_14c = (int)ROUND(MapPos::mInvScaleX * *(float *)param_4);
  local_148 = (int)ROUND(MapPos::mInvScaleY * *(float *)(param_4 + 4));
  local_144 = (int)ROUND(MapPos::mInvScaleZ * *(float *)(param_4 + 8));
  uVar1 = (**(code **)(*(int *)this + 0xbc))
                    (this,param_1,param_2,&local_15c,&local_14c,param_5,param_6,param_7,param_8);
  return uVar1;
}

