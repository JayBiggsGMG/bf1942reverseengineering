// Original: setRelativeTransformation
// Cleaned: setRelativeTransformation
// Address: 0x0819B970


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativeTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativeTransformation
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Mat4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 0x50) != 0) {
    puVar2 = *(undefined4 **)(this + 0xdc);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      puVar2 = puVar2 + 1;
    }
    (**(code **)(*(int *)this + 0x2c))(this,0x500020,0,param_1);
    (**(code **)(*(int *)this + 0xb8))(this);
  }
  return;
}

