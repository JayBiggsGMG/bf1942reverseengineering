// Original: setAbsoluteTransformation
// Cleaned: setAbsoluteTransformation
// Address: 0x0816C590


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsoluteTransformation
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,Mat4 *param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  BaseMatrix4<float> *this_00;
  Mat4 *pMVar5;
  BCompositeObject<dice::ref2::world::IPlayerObject> *pBVar6;
  BaseMatrix4 *pBVar7;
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
  
  piVar1 = *(int **)(this + 0x50);
  if (piVar1 == (int *)0x0) {
    this_00 = (BaseMatrix4<float> *)param_1;
    pBVar6 = this + 0x74;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pBVar6 = *(undefined4 *)this_00;
      this_00 = this_00 + 4;
      pBVar6 = pBVar6 + 4;
    }
  }
  else {
    pMVar5 = param_1;
    puVar3 = local_5c;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *(undefined4 *)pMVar5;
      pMVar5 = pMVar5 + 4;
      puVar3 = puVar3 + 1;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_7c = *(float *)(param_1 + 0x30) - *pfVar2;
    local_78 = *(float *)(param_1 + 0x34) - pfVar2[1];
    local_74 = *(float *)(param_1 + 0x38) - pfVar2[2];
    local_6c = local_7c;
    local_68 = local_78;
    local_64 = local_74;
    local_2c = local_7c;
    local_28 = local_78;
    local_24 = local_74;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
    pBVar7 = local_bc;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pBVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      pBVar7 = pBVar7 + 4;
    }
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    this_00 = *(BaseMatrix4<float> **)(this + 0xdc);
    BaseMatrix4<float>::setInverse(local_fc,local_bc);
    BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)param_1,(BaseMatrix4 *)local_fc);
  }
  (**(code **)(*(int *)this + 0x2c))(this,0x500020,0,this_00);
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*(int *)this + 0xb8))(this);
  }
  return;
}

