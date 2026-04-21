// Original: ~ObjectSpawnerTemplate
// Cleaned: ObjectSpawnerTemplate
// Address: 0x0831C910


/* dice::ref2::world::ObjectSpawnerTemplate::~ObjectSpawnerTemplate() */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::~ObjectSpawnerTemplate(ObjectSpawnerTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086ec2a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ec32c;
  if (*(int *)(this + 0x144) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x140) + 4));
    *(int *)(*(int *)(this + 0x140) + 8) = *(int *)(this + 0x140);
    *(undefined4 *)(*(int *)(this + 0x140) + 4) = 0;
    *(int *)(*(int *)(this + 0x140) + 0xc) = *(int *)(this + 0x140);
    *(undefined4 *)(this + 0x144) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x140),1);
  iVar3 = *(int *)(this + 0x13c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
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

