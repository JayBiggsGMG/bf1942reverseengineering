// Original: ~LensFlareTemplate
// Cleaned: LensFlareTemplate
// Address: 0x082193D0


/* dice::ref2::world::LensFlareTemplate::~LensFlareTemplate() */

void __thiscall dice::ref2::world::LensFlareTemplate::~LensFlareTemplate(LensFlareTemplate *this)

{
  int *piVar1;
  int iVar2;
  Flare *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(this + 0x138);
  *(undefined ***)this = &PTR_addRef_086d6fa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d702c;
  puVar5 = *(undefined4 **)(this + 0x13c);
  if (puVar4 != puVar5) {
    do {
      this_00 = (Flare *)*puVar4;
      if (this_00 != (Flare *)0x0) {
        Flare::~Flare(this_00);
        operator_delete(this_00);
        puVar5 = *(undefined4 **)(this + 0x13c);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != puVar5);
  }
  iVar3 = *(int *)(this + 0x15c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<dice::ref2::world::Flare*,std::__default_alloc_template<true,0>>::deallocate
            (*(Flare ***)(this + 0x138),
             *(int *)(this + 0x140) - (int)*(Flare ***)(this + 0x138) >> 2);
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

