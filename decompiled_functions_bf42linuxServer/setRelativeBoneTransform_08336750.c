// Original: setRelativeBoneTransform
// Cleaned: setRelativeBoneTransform
// Address: 0x08336750


/* dice::anim::Skeleton::setRelativeBoneTransform(int, dice::ref2::Quat const&, dice::ref2::Vec3
   const*, float) */

void __thiscall
dice::anim::Skeleton::setRelativeBoneTransform
          (Skeleton *this,int param_1,Quat *param_2,Vec3 *param_3,float param_4)

{
  BaseMatrix4 *pBVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  BaseQuaternion<float> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar2 = *(int *)this + param_1 * 0xe8;
  local_2c = *(undefined4 *)(iVar2 + 0x38);
  pBVar1 = (BaseMatrix4 *)(iVar2 + 8);
  local_28 = *(undefined4 *)(iVar2 + 0x3c);
  local_24 = *(undefined4 *)(iVar2 + 0x40);
  if (param_4 < 1.0) {
    ref2::BaseQuaternion<float>::fromMat(local_3c,pBVar1);
    local_40 = 0x3f800000;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    ref2::BaseQuaternion<float>::slerp
              ((BaseQuaternion<float> *)&local_4c,(BaseQuaternion *)local_3c,
               (BaseQuaternion *)param_2,param_4);
    ref2::BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_4c,pBVar1);
    if (param_3 == (Vec3 *)0x0) {
      *(undefined4 *)(iVar2 + 0x38) = local_2c;
      *(undefined4 *)(iVar2 + 0x3c) = local_28;
      *(undefined4 *)(iVar2 + 0x40) = local_24;
    }
    else {
      *(undefined4 *)(iVar2 + 0x38) = local_2c;
      *(undefined4 *)(iVar2 + 0x3c) = local_28;
      *(undefined4 *)(iVar2 + 0x40) = local_24;
      fVar3 = *(float *)(param_3 + 4);
      fVar4 = *(float *)(param_3 + 8);
      *(float *)(iVar2 + 0x38) =
           (*(float *)param_3 - *(float *)(iVar2 + 0x38)) * param_4 + *(float *)(iVar2 + 0x38);
      *(float *)(iVar2 + 0x3c) =
           (fVar3 - *(float *)(iVar2 + 0x3c)) * param_4 + *(float *)(iVar2 + 0x3c);
      *(float *)(iVar2 + 0x40) =
           (fVar4 - *(float *)(iVar2 + 0x40)) * param_4 + *(float *)(iVar2 + 0x40);
    }
  }
  else {
    ref2::BaseQuaternion<float>::toMat((BaseQuaternion<float> *)param_2,pBVar1);
    if (param_3 == (Vec3 *)0x0) {
      *(undefined4 *)(iVar2 + 0x38) = local_2c;
      *(undefined4 *)(iVar2 + 0x3c) = local_28;
    }
    else {
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_3 + 4);
      local_24 = *(undefined4 *)(param_3 + 8);
    }
    *(undefined4 *)(iVar2 + 0x40) = local_24;
  }
  return;
}

