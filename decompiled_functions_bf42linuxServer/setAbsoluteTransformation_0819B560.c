// Original: setAbsoluteTransformation
// Cleaned: setAbsoluteTransformation
// Address: 0x0819B560


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __regparm1
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
          (Mat4 *param_1)

{
  BaseMatrix4<float> *this;
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  BaseMatrix4 *pBVar4;
  int *piVar5;
  int *in_stack_00000004;
  BaseMatrix4 *in_stack_00000008;
  BaseMatrix4<float> local_fc [64];
  BaseMatrix4 local_bc [48];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c [12];
  float local_2c;
  float local_28;
  float local_24;
  
  piVar5 = (int *)in_stack_00000004[0x14];
  if (piVar5 == (int *)0x0) {
    piVar5 = in_stack_00000004 + 0x1d;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *(int *)in_stack_00000008;
      in_stack_00000008 = in_stack_00000008 + 4;
      piVar5 = piVar5 + 1;
    }
  }
  else {
    pBVar4 = in_stack_00000008;
    puVar2 = local_5c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *(undefined4 *)pBVar4;
      pBVar4 = pBVar4 + 4;
      puVar2 = puVar2 + 1;
    }
    pfVar1 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
    local_7c = *(float *)(in_stack_00000008 + 0x30) - *pfVar1;
    local_78 = *(float *)(in_stack_00000008 + 0x34) - pfVar1[1];
    local_74 = *(float *)(in_stack_00000008 + 0x38) - pfVar1[2];
    local_6c = local_7c;
    local_68 = local_78;
    local_64 = local_74;
    local_2c = local_7c;
    local_28 = local_78;
    local_24 = local_74;
    puVar2 = (undefined4 *)
             (**(code **)(*(int *)in_stack_00000004[0x14] + 0x40))((int *)in_stack_00000004[0x14]);
    pBVar4 = local_bc;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pBVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      pBVar4 = pBVar4 + 4;
    }
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    this = (BaseMatrix4<float> *)in_stack_00000004[0x37];
    BaseMatrix4<float>::setInverse(local_fc,local_bc);
    BaseMatrix4<float>::mult(this,in_stack_00000008,(BaseMatrix4 *)local_fc);
  }
  (**(code **)(*in_stack_00000004 + 0x2c))();
  if (in_stack_00000004[0x14] != 0) {
    (**(code **)(*in_stack_00000004 + 0xb8))();
  }
  return;
}

