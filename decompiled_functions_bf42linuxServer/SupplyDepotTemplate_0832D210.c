// Original: ~SupplyDepotTemplate
// Cleaned: SupplyDepotTemplate
// Address: 0x0832D210


/* dice::ref2::world::SupplyDepotTemplate::~SupplyDepotTemplate() */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::~SupplyDepotTemplate(SupplyDepotTemplate *this)

{
  string *psVar1;
  string *this_00;
  
  *(undefined ***)this = &PTR_addRef_086ed408;
  *(undefined ***)(this + 4) = &PTR_addRef_086ed48c;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x1dc),*(int *)(this + 0x1e4) - (int)*(float **)(this + 0x1dc) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x1d0),*(int *)(this + 0x1d8) - (int)*(float **)(this + 0x1d0) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x1c4),*(int *)(this + 0x1cc) - (int)*(float **)(this + 0x1c4) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x1b8),*(int *)(this + 0x1c0) - (int)*(float **)(this + 0x1b8) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x1ac),*(int *)(this + 0x1b4) - (int)*(float **)(this + 0x1ac) >> 2)
  ;
  psVar1 = *(string **)(this + 0x1a4);
  for (this_00 = *(string **)(this + 0x1a0); this_00 != psVar1; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x1a0),
             *(int *)(this + 0x1a8) - (int)*(string **)(this + 0x1a0) >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x180),*(int *)(this + 0x188) - (int)*(float **)(this + 0x180) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x174),*(int *)(this + 0x17c) - (int)*(float **)(this + 0x174) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x168),*(int *)(this + 0x170) - (int)*(float **)(this + 0x168) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x15c),*(int *)(this + 0x164) - (int)*(float **)(this + 0x15c) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x150),*(int *)(this + 0x158) - (int)*(float **)(this + 0x150) >> 2)
  ;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x144),*(int *)(this + 0x14c) - (int)*(int **)(this + 0x144) >> 2);
  *(undefined ***)this = &PTR_addRef_086d2c48;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2ccc;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
  ::clear((_Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
           *)(this + 0x128));
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x128),1);
  std::string::~string((string *)(this + 0xf4));
  std::vector<int,std::allocator<int>>::~vector((vector<int,std::allocator<int>> *)(this + 0xb0));
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0xa4));
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x98));
  std::string::~string((string *)(this + 0x40));
  std::string::~string((string *)(this + 0x3c));
  std::string::~string((string *)(this + 0x38));
  SimpleSoundTemplate::~SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x28));
  ObjectTemplate::~ObjectTemplate((ObjectTemplate *)this);
  operator_delete(this);
  return;
}

