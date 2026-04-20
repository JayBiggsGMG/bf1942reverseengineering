// Original: getPositionEstimate
// Cleaned: getPositionEstimate
// Address: 0x085F14D0


/* dice::bf::ai::IPIMobileDummy::getPositionEstimate(float, dice::ref2::Pos3&) */

void __thiscall
dice::bf::ai::IPIMobileDummy::getPositionEstimate(IPIMobileDummy *this,float param_1,Pos3 *param_2)

{
  undefined4 *puVar1;
  longdouble lVar2;
  float local_2c;
  float local_28;
  float local_24;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  *(undefined4 *)param_2 = *puVar1;
  *(undefined4 *)(param_2 + 4) = puVar1[1];
  *(undefined4 *)(param_2 + 8) = puVar1[2];
  lVar2 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  ref2::operator*((ref2 *)&local_2c,(float)((longdouble)param_1 - lVar2),(BaseVector3 *)(this + 8));
  *(float *)param_2 = local_2c + *(float *)param_2;
  *(float *)(param_2 + 4) = local_28 + *(float *)(param_2 + 4);
  *(float *)(param_2 + 8) = local_24 + *(float *)(param_2 + 8);
  return;
}

