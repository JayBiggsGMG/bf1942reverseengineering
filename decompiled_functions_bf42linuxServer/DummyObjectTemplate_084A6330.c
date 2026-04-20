// Original: ~DummyObjectTemplate
// Cleaned: DummyObjectTemplate
// Address: 0x084A6330


/* dice::bf::ai::DummyObjectTemplate::~DummyObjectTemplate() */

void __thiscall dice::bf::ai::DummyObjectTemplate::~DummyObjectTemplate(DummyObjectTemplate *this)

{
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
  ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x28));
  ref2::world::ObjectTemplate::~ObjectTemplate((ObjectTemplate *)this);
  operator_delete(this);
  return;
}

