// Original: __tcf_3
// Cleaned: tcf::3
// Address: 0x08321980


void __tcf_3(void)

{
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)&dice::ref2::world::
              findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
              ::objects);
  std::__default_alloc_template<true,0>::deallocate
            (dice::ref2::world::
             findSpawnPoints(dice::ref2::world::IObject*,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&)
             ::objects,0xc);
  return;
}

