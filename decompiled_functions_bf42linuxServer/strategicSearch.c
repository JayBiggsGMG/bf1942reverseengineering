// Original: strategicSearch
// Cleaned: strategicSearch
// Address: 0x08484780


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, dice::bf::ai::MapPos*, unsigned short&, float) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::strategicSearch
          (AIPathfinding *this,int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          MapPos *param_6,ushort *param_7,float param_8)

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
  local_158 = StrategicMap::getStrategicCellInfoNo
                        ((StrategicMap *)
                         (*(int *)(*(int *)(*(int *)(this + 0x20) + param_2 * 4) + 0xc) + 0xc5b4),
                         (MapPos *)&local_15c);
  local_148 = StrategicMap::getStrategicCellInfoNo
                        ((StrategicMap *)
                         (*(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0x20)) + 0xc) + 0xc5b4),
                         (MapPos *)&local_14c);
  uVar1 = (**(code **)(*(int *)this + 200))
                    (this,param_1,param_2,&local_15c,(MapPos *)&local_14c,param_5,param_6,param_7,
                     param_8);
  return uVar1;
}

