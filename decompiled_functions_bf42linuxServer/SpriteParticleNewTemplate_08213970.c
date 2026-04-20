// Original: ~SpriteParticleNewTemplate
// Cleaned: SpriteParticleNewTemplate
// Address: 0x08213970


/* dice::ref2::world::SpriteParticleNewTemplate::~SpriteParticleNewTemplate() */

void __thiscall
dice::ref2::world::SpriteParticleNewTemplate::~SpriteParticleNewTemplate
          (SpriteParticleNewTemplate *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x30);
  *(undefined ***)this = &PTR_addRef_086d6ae8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d6b48;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d27a8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086d2808;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::clear((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
           *)(this + 0x18));
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  std::string::~string((string *)(this + 0xc));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}

