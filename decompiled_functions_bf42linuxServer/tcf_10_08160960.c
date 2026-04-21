// Original: __tcf_10
// Cleaned: tcf::10
// Address: 0x08160960


void __tcf_10(void)

{
  std::
  _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
           *)&dice::bf::GameServer::
              handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
              ::objects);
  std::__default_alloc_template<true,0>::deallocate
            (dice::bf::GameServer::
             handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
             ::objects,0xc);
  return;
}

