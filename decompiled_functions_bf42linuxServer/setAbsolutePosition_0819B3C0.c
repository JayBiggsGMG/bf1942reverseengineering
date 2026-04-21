// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0819B3C0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition(dice::ref2::Pos3
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Pos3 *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  BaseMatrix4 *pBVar4;
  BaseMatrix4<float> local_13c [64];
  BaseMatrix4<float> local_fc [48];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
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
  BaseMatrix4 local_5c [48];
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(this + 0x50) == 0) {
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 4);
    local_c4 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xac) = local_c4;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this);
    pBVar4 = local_5c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pBVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      pBVar4 = pBVar4 + 4;
    }
    pfVar2 = (float *)(**(code **)(**(int **)(this + 0x50) + 0x38))(*(int **)(this + 0x50));
    local_7c = *(float *)param_1 - *pfVar2;
    local_78 = *(float *)(param_1 + 4) - pfVar2[1];
    local_74 = *(float *)(param_1 + 8) - pfVar2[2];
    local_6c = local_7c;
    local_68 = local_78;
    local_64 = local_74;
    local_2c = local_7c;
    local_28 = local_78;
    local_24 = local_74;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
    pBVar4 = local_bc;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pBVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      pBVar4 = pBVar4 + 4;
    }
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    BaseMatrix4<float>::setInverse(local_13c,local_bc);
    BaseMatrix4<float>::mult(local_fc,local_5c,(BaseMatrix4 *)local_13c);
    iVar3 = *(int *)(this + 0xdc);
    *(undefined4 *)(iVar3 + 0x30) = local_cc;
    *(undefined4 *)(iVar3 + 0x34) = local_c8;
    *(undefined4 *)(iVar3 + 0x38) = local_c4;
  }
  (**(code **)(*(int *)this + 0x2c))(this,0x500020,0,local_c4);
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(*(int *)this + 0xb8))(this);
  }
  return;
}

