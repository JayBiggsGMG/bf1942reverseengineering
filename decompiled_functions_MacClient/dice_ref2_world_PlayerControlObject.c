/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::PlayerControlObject
 * Entry: 00153854
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::PlayerControlObject(dice::ref2::world::PlayerControlObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::PlayerControlObject::PlayerControlObject
          (PlayerControlObject *this,PlayerControlObjectTemplate *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined ***)this = &PTR_addRef_009087e0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009088a0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00908990;
  *(undefined4 *)(this + 0x110) = 1;
  *(PlayerControlObjectTemplate **)(this + 0x114) = param_1;
  this[0x118] = (PlayerControlObject)0x0;
  *(undefined4 *)(this + 0x128) = uVar2;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x134));
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(PlayerControlObject **)(this + 0x14c) = this + 0x148;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(PlayerControlObject **)(this + 0x158) = this + 0x154;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x15c));
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x168));
  fVar1 = *(float *)(param_1 + 0x294);
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(float *)(this + 0x19c) = -1.0;
  *(float *)(this + 0x1a0) = -1.0;
  *(undefined4 *)(this + 0x1a4) = 0xffffffff;
  this[0x1a8] = (PlayerControlObject)0x0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  this[0x1b8] = (PlayerControlObject)0x0;
  *(float *)(this + 0x1bc) = 0.0;
  if (0.0 < fVar1) {
    *(float *)(this + 0x198) = 1.0;
  }
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x4000,0);
  uVar2 = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(this + 0x1ac) = *(undefined4 *)(param_1 + 0x1d4);
  uVar3 = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)(this + 0x1b0) = uVar2;
  *(undefined4 *)(this + 0x1b4) = uVar3;
  return;
}


