/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::isUpsideDown
 * Entry: 006be460
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::isUpsideDown(dice::bf::ai::Information*, dice::bf::ai::IAIEnvironment*,
   float) const */

uint __thiscall
dice::bf::ai::BBChange::isUpsideDown
          (BBChange *this,Information *param_1,IAIEnvironment *param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  pfVar1 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(dVar3,param_1);
  (**(code **)(*(int *)param_2 + 0xa8))((double)*pfVar1,(double)pfVar1[2],param_2);
  iVar2 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  return ((uint)(byte)(((double)(*(float *)(iVar2 + 0x18) * 0.0 +
                                *(float *)(iVar2 + 0x10) * 0.0 + *(float *)(iVar2 + 0x14) * 0.0) <
                       dVar3) << 3) << 0x1c) >> 0x1f;
}


