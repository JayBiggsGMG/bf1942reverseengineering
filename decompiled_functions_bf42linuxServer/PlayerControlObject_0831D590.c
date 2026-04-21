// Original: PlayerControlObject
// Cleaned: PlayerControlObject
// Address: 0x0831D590


/* dice::ref2::world::PlayerControlObject::PlayerControlObject(dice::ref2::world::PlayerControlObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::PlayerControlObject::PlayerControlObject
          (PlayerControlObject *this,PlayerControlObjectTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(PlayerControlObjectTemplate **)(this + 0x10c) = param_1;
  *(undefined ***)this = &PTR_addRef_086ec9c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ecb60;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ecb78;
  *(undefined4 *)(this + 0x108) = 1;
  this[0x110] = (PlayerControlObject)0x0;
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 300) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 300) + 4) = *(int *)(this + 300);
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x134) = puVar2;
  *(undefined4 *)(this + 0x138) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x134) + 4) = 0;
  *(int *)(*(int *)(this + 0x134) + 8) = *(int *)(this + 0x134);
  *(int *)(*(int *)(this + 0x134) + 0xc) = *(int *)(this + 0x134);
  *(undefined4 *)(this + 0x140) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x140) = puVar2;
  *(undefined4 *)(this + 0x144) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x140) + 4) = 0;
  *(int *)(*(int *)(this + 0x140) + 8) = *(int *)(this + 0x140);
  *(int *)(*(int *)(this + 0x140) + 0xc) = *(int *)(this + 0x140);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x14c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x14c) + 4) = *(int *)(this + 0x14c);
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x150) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x150) + 4) = *(int *)(this + 0x150);
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x17c) = 0xbf800000;
  *(undefined4 *)(this + 0x180) = 0xbf800000;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  this[0x188] = (PlayerControlObject)0x0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  this[0x198] = (PlayerControlObject)0x0;
  if (0.0 < *(float *)(param_1 + 0x22c)) {
    *(undefined4 *)(this + 0x178) = 0x3f800000;
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x4000,0);
  *(undefined4 *)(this + 0x18c) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(this + 400) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(this + 0x194) = *(undefined4 *)(param_1 + 0x19c);
  return;
}

