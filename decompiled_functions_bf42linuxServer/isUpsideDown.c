// Original: isUpsideDown
// Cleaned: isUpsideDown
// Address: 0x08566D60


/* dice::bf::ai::BBChange::isUpsideDown(dice::bf::ai::Information*, dice::bf::ai::IAIEnvironment*,
   float) const */

bool __thiscall
dice::bf::ai::BBChange::isUpsideDown
          (BBChange *this,Information *param_1,IAIEnvironment *param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  (**(code **)(*(int *)param_2 + 0xa8))(param_2,*puVar1,puVar1[2],&local_2c);
  iVar2 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  return local_24 * *(float *)(iVar2 + 0x18) +
         local_28 * *(float *)(iVar2 + 0x14) + local_2c * *(float *)(iVar2 + 0x10) < param_3;
}

