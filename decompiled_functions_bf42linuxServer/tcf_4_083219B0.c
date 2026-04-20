// Original: __tcf_4
// Cleaned: tcf::4
// Address: 0x083219B0


void __tcf_4(void)

{
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)&dice::ref2::world::
              findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
              ::objects);
  std::__default_alloc_template<true,0>::deallocate
            (dice::ref2::world::
             findPlayerInputObjects(dice::ref2::world::IObject*,std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>&)
             ::objects,0xc);
  return;
}

