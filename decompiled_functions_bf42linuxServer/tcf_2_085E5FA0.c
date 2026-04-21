// Original: __tcf_2
// Cleaned: tcf::2
// Address: 0x085E5FA0


void __tcf_2(void)

{
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)&dice::ref2::world::
              findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
              ::objects);
  std::__default_alloc_template<true,0>::deallocate
            (dice::ref2::world::
             findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
             ::objects,0xc);
  return;
}

