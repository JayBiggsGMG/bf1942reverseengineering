/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
 * Entry: 008308bc
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Mat4 *param_1)

{
  BaseMatrix4<float> *this_00;
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  Mat4 aMStack_50 [80];
  
  if (*(int **)(this + 0x50) == (int *)0x0) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x74) = *(undefined8 *)param_1;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x7c) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x84) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x8c) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x94) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x9c) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0xa4) = uVar3;
    *(undefined8 *)(this + 0xac) = uVar2;
  }
  else {
    (**(code **)(**(int **)(this + 0x50) + 0x30))();
    puVar1 = (undefined8 *)(**(code **)(**(int **)(this + 0x50) + 0x38))();
    local_90 = *puVar1;
    local_88 = puVar1[1];
    local_80 = puVar1[2];
    local_78 = puVar1[3];
    local_70 = puVar1[4];
    local_68 = puVar1[5];
    local_60 = 0;
    local_58 = puVar1[7] & 0xffffffff;
    this_00 = *(BaseMatrix4<float> **)(this + 0xe4);
    Mat4::Mat4(aMStack_50);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)aMStack_50,(BaseMatrix4 *)&local_90);
    BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)param_1,(BaseMatrix4 *)aMStack_50);
  }
  (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*(int *)this + 0xd0))(this);
  }
  return;
}


