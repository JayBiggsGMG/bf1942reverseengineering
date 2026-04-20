// Original: getTransformation
// Cleaned: getTransformation
// Address: 0x081B6D20


/* dice::ref2::world::FreeCamera::getTransformation(float, dice::ref2::Mat4&) */

undefined4 __thiscall
dice::ref2::world::FreeCamera::getTransformation(FreeCamera *this,float param_1,Mat4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_2 = *puVar1;
    puVar1 = puVar1 + 1;
    param_2 = param_2 + 4;
  }
  return 1;
}

