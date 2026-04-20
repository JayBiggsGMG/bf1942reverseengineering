// Original: tracePointOnCircle
// Cleaned: tracePointOnCircle
// Address: 0x0865F510


/* dice::bf::ai::TraceUtils::tracePointOnCircle(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const&, int, float, float, dice::ref2::Pos2&) */

undefined1
dice::bf::ai::TraceUtils::tracePointOnCircle
          (Vec2 *param_1,Vec2 *param_2,Vec2 *param_3,int param_4,float param_5,float param_6,
          Pos2 *param_7)

{
  float fVar1;
  undefined1 uVar2;
  double dVar3;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  
  local_18 = 0.0;
  local_1c = 0.0;
  dVar3 = sin((double)param_5);
  fVar1 = (float)dVar3;
  local_10 = fVar1;
  dVar3 = cos((double)param_5);
  local_10 = (float)dVar3;
  local_24 = (*(float *)param_1 * local_10 - *(float *)(param_1 + 4) * fVar1) * param_6 +
             *(float *)param_2;
  local_20 = (fVar1 * *(float *)param_1 + local_10 * *(float *)(param_1 + 4)) * param_6 +
             *(float *)(param_2 + 4);
  local_28 = *(undefined4 *)(param_3 + 4);
  local_2c = *(undefined4 *)param_3;
  local_1c = local_24;
  local_18 = local_20;
  uVar2 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                    (IAIPathfinding::instance,param_4,&local_2c,&local_24,param_7);
  return uVar2;
}

