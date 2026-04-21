// Original: getRelativeLadderPosition
// Cleaned: getRelativeLadderPosition
// Address: 0x08287F90


/* dice::ref2::world::getRelativeLadderPosition(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*) */

world * __thiscall
dice::ref2::world::getRelativeLadderPosition(world *this,IObject *param_1,IObject *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_9c [16];
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  if (*(int *)(param_2 + 0x5c) == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    pfVar1 = (float *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
    pfVar3 = local_5c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    pfVar1 = local_5c;
    pfVar3 = local_9c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_5c,(BaseMatrix4 *)local_9c);
    iVar2 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    local_9c[0] = *(float *)(iVar2 + 0x30);
    local_9c[1] = *(float *)(iVar2 + 0x34);
    local_9c[2] = *(float *)(iVar2 + 0x38);
    iVar2 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
    local_9c[0] = local_9c[0] - *(float *)(iVar2 + 0x30);
    local_9c[1] = local_9c[1] - *(float *)(iVar2 + 0x34);
    local_9c[2] = local_9c[2] - *(float *)(iVar2 + 0x38);
    *(float *)this = local_5c[0] * local_9c[0] + local_4c * local_9c[1] + local_3c * local_9c[2];
    *(float *)(this + 4) =
         local_5c[1] * local_9c[0] + local_48 * local_9c[1] + local_38 * local_9c[2];
    *(float *)(this + 8) =
         local_9c[0] * local_5c[2] + local_9c[1] * local_44 + local_9c[2] * local_34;
  }
  return this;
}

