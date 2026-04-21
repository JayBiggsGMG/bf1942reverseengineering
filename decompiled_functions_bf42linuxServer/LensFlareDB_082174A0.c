// Original: LensFlareDB
// Cleaned: LensFlareDB
// Address: 0x082174A0


/* dice::ref2::world::LensFlareDB::LensFlareDB() */

void __thiscall dice::ref2::world::LensFlareDB::LensFlareDB(LensFlareDB *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::LensFlare*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  this[8] = (LensFlareDB)0x1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  std::_List_base<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>>::
  clear((_List_base<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>> *)
        this);
  return;
}

