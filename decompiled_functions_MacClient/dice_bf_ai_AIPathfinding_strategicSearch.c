/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::strategicSearch
 * Entry: 0072cb74
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, dice::bf::ai::MapPos*, unsigned short&, float) */

void __thiscall
dice::bf::ai::AIPathfinding::strategicSearch
          (AIPathfinding *this,int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          MapPos *param_6,ushort *param_7,float param_8)

{
  double dVar1;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  dVar1 = (double)param_8;
  local_80 = (int)(*(float *)param_3 * MapPos::mInvScaleX);
  local_68 = (longlong)local_80;
  local_7c = (int)(*(float *)(param_3 + 4) * MapPos::mInvScaleY);
  local_60 = (longlong)local_7c;
  local_74 = (int)(*(float *)param_4 * MapPos::mInvScaleX);
  local_50 = (longlong)local_74;
  local_70 = (int)(*(float *)(param_4 + 4) * MapPos::mInvScaleY);
  local_48 = (longlong)local_70;
  local_78 = (int)(*(float *)(param_3 + 8) * MapPos::mInvScaleZ);
  local_58 = (longlong)local_78;
  local_6c = (int)(*(float *)(param_4 + 8) * MapPos::mInvScaleZ);
  local_40 = (longlong)local_6c;
  local_7c = StrategicMap::getStrategicCellInfoNo
                       ((StrategicMap *)
                        (*(int *)(*(int *)(*(int *)(this + 0x20) + param_2 * 4) + 0x14) + 0xc5b4),
                        (MapPos *)&local_80);
  local_70 = StrategicMap::getStrategicCellInfoNo
                       ((StrategicMap *)
                        (*(int *)(*(int *)(*(int *)(this + 0x20) + param_2 * 4) + 0x14) + 0xc5b4),
                        (MapPos *)&local_74);
  (**(code **)(*(int *)this + 200))
            (dVar1,this,param_1,param_2,&local_80,&local_74,param_5,param_6,param_7);
  return;
}


