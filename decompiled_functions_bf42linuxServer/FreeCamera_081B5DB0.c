// Original: FreeCamera
// Cleaned: FreeCamera
// Address: 0x081B5DB0


/* dice::ref2::world::FreeCamera::FreeCamera(dice::ref2::world::FreeCameraTemplate const*) */

void __thiscall
dice::ref2::world::FreeCamera::FreeCamera(FreeCamera *this,FreeCameraTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ce8c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cea9c;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ceab4;
  *(undefined ***)(this + 0x108) = &PTR_addRef_086ceb0c;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_086ceb2c;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (FreeCamera)0x0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x128) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x128) + 4) = *(int *)(this + 0x128);
  *(undefined4 *)(this + 300) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 300) = puVar2;
  *(undefined4 *)(this + 0x130) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 300) + 4) = 0;
  *(int *)(*(int *)(this + 300) + 8) = *(int *)(this + 300);
  *(int *)(*(int *)(this + 300) + 0xc) = *(int *)(this + 300);
  this[0x138] = (FreeCamera)0x0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x14c) = 0xbf800000;
  this[0x150] = (FreeCamera)0x1;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x160) = 0xffffffff;
  *(undefined4 *)(this + 0x1a4) = 0xffffffff;
  this[0x1a8] = (FreeCamera)0x1;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x148) = 3;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x808,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  return;
}

