// Original: ~LensFlareDB
// Cleaned: LensFlareDB
// Address: 0x08217510


/* dice::ref2::world::LensFlareDB::~LensFlareDB() */

void __thiscall dice::ref2::world::LensFlareDB::~LensFlareDB(LensFlareDB *this)

{
  std::_List_base<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>>::
  clear((_List_base<dice::ref2::world::LensFlare*,std::allocator<dice::ref2::world::LensFlare*>> *)
        this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}

