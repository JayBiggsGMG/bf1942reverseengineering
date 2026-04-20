/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition
 * Entry: 008311b0
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition(dice::ref2::Pos3
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  BaseMatrix4<float> aBStack_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  Mat4 aMStack_50 [80];
  
  if (*(int *)(this + 0x50) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
  }
  else {
    puVar4 = (undefined8 *)(**(code **)(*(int *)this + 0x38))();
    local_110 = *puVar4;
    local_108 = puVar4[1];
    local_100 = puVar4[2];
    local_f8 = puVar4[3];
    local_f0 = puVar4[4];
    local_e8 = puVar4[5];
    local_e0 = puVar4[6];
    local_d8 = puVar4[7];
    pfVar5 = (float *)(**(code **)(**(int **)(this + 0x50) + 0x30))();
    local_e0 = CONCAT44(*(float *)param_1 - *pfVar5,*(float *)(param_1 + 4) - pfVar5[1]);
    local_d8 = CONCAT44(*(float *)(param_1 + 8) - pfVar5[2],local_d8._4_4_);
    puVar4 = (undefined8 *)(**(code **)(**(int **)(this + 0x50) + 0x38))();
    local_d0 = *puVar4;
    local_c8 = puVar4[1];
    local_c0 = puVar4[2];
    local_b8 = puVar4[3];
    local_b0 = puVar4[4];
    local_a8 = puVar4[5];
    local_a0 = 0;
    local_98 = puVar4[7] & 0xffffffff;
    Mat4::Mat4(aMStack_50);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)aMStack_50,(BaseMatrix4 *)&local_d0);
    BaseMatrix4<float>::mult(aBStack_90,(BaseMatrix4 *)&local_110,(BaseMatrix4 *)aMStack_50);
    iVar1 = *(int *)(this + 0xe4);
    *(undefined4 *)(iVar1 + 0x30) = local_60;
    *(undefined4 *)(iVar1 + 0x34) = local_5c;
    *(undefined4 *)(iVar1 + 0x38) = local_58;
  }
  (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*(int *)this + 0xd0))(this);
  }
  return;
}


