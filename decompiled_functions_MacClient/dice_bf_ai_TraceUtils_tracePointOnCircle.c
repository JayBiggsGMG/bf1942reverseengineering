/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TraceUtils::tracePointOnCircle
 * Entry: 0060aac4
 * Naming: semantic
 */


/* dice::bf::ai::TraceUtils::tracePointOnCircle(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const&, int, float, float, dice::ref2::Pos2&) */

void dice::bf::ai::TraceUtils::tracePointOnCircle
               (Vec2 *param_1,Vec2 *param_2,Vec2 *param_3,int param_4,float param_5,float param_6,
               Pos2 *param_7)

{
  undefined8 in_r9;
  double dVar1;
  double dVar2;
  double dVar3;
  undefined8 local_58;
  undefined8 local_50 [10];
  
  dVar3 = (double)param_6;
  dVar2 = (double)param_5;
  dVar1 = (double)_sin(dVar2);
  dVar1 = (double)(float)dVar1;
  dVar2 = (double)_cos(dVar2);
  local_58 = *(undefined8 *)param_3;
  local_50[0] = CONCAT44((float)((double)(float)((double)(float)dVar2 * (double)*(float *)param_1 -
                                                (double)(float)(dVar1 * (double)*(float *)(param_1 +
                                                                                          4))) *
                                dVar3) + *(float *)param_2,
                         (float)((double)(float)(dVar1 * (double)*(float *)param_1 +
                                                (double)(float)((double)(float)dVar2 *
                                                               (double)*(float *)(param_1 + 4))) *
                                dVar3) + *(float *)(param_2 + 4));
  (**(code **)(*IAIPathfinding::instance + 0x4c))
            (IAIPathfinding::instance,param_4,&local_58,local_50,in_r9);
  return;
}


