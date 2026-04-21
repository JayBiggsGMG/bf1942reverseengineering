// Original: ~DecalEmitter
// Cleaned: DecalEmitter
// Address: 0x081E7320


/* dice::ref2::world::DecalEmitter::~DecalEmitter() */

void __thiscall dice::ref2::world::DecalEmitter::~DecalEmitter(DecalEmitter *this)

{
  *(undefined ***)this = &PTR_addRef_086d2fa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2fd0;
  std::_List_base<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::clear
            ((_List_base<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>> *)
             (this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0x70);
  operator_delete(this);
  return;
}

