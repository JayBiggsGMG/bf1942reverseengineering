/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::FreeCamera
 * Entry: 001689f8
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::FreeCamera(dice::ref2::world::FreeCameraTemplate const*) */

void __thiscall
dice::ref2::world::FreeCamera::FreeCamera(FreeCamera *this,FreeCameraTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  *(undefined **)(this + 0x10c) = &DAT_009685b0;
  *(undefined ***)this = &PTR_addRef_00909868;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909928;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00909a54;
  *(undefined ***)(this + 0x110) = &PTR_addRef_00909aac;
  *(undefined ***)(this + 0x114) = &PTR_addRef_00909acc;
  *(undefined4 *)(this + 0x118) = 1;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  this[300] = (FreeCamera)0x0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x130));
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(FreeCamera **)(this + 0x144) = this + 0x140;
  this[0x148] = (FreeCamera)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(float *)(this + 0x15c) = -1.0;
  this[0x160] = (FreeCamera)0x1;
  *(float *)(this + 0x164) = 0.0;
  *(float *)(this + 0x168) = 0.0;
  *(float *)(this + 0x16c) = 0.0;
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  *(undefined4 *)(this + 0x1b4) = 0xffffffff;
  this[0x1b8] = (FreeCamera)0x1;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1c0) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(undefined4 *)(this + 0x158) = 3;
  (**(code **)(*(int *)this + 0x24))(this,0x808,0);
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  return;
}


