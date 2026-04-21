// Original: __tcf_5
// Cleaned: tcf::5
// Address: 0x08286080


void __tcf_5(void)

{
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)&dice::ref2::world::
              findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
              ::objects);
  std::__default_alloc_template<true,0>::deallocate
            (dice::ref2::world::
             findPlayerControlObjects(dice::ref2::world::IObject*,std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>&)
             ::objects,0xc);
  return;
}

