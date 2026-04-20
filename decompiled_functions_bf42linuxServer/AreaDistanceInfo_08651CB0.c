// Original: AreaDistanceInfo
// Cleaned: AreaDistanceInfo
// Address: 0x08651CB0


/* dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo(int, dice::bf::ai::AIStrategicArea*, float) */

void __thiscall
dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo
          (AreaDistanceInfo *this,int param_1,AIStrategicArea *param_2,float param_3)

{
  *(int *)this = param_1;
  *(AIStrategicArea **)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  return;
}

