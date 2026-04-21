// Original: DecalEmitter
// Cleaned: DecalEmitter
// Address: 0x081E7250


/* dice::ref2::world::DecalEmitter::DecalEmitter(dice::ref2::world::DecalManager*) */

void __thiscall
dice::ref2::world::DecalEmitter::DecalEmitter(DecalEmitter *this,DecalManager *param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086d2fa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2fd0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::Decal>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  *(DecalManager **)(this + 0x14) = param_1;
  return;
}

