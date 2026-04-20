// Original: ~BundleTemplate
// Cleaned: BundleTemplate
// Address: 0x081AF0E0


/* dice::ref2::world::BundleTemplate::~BundleTemplate() */

void __thiscall dice::ref2::world::BundleTemplate::~BundleTemplate(BundleTemplate *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = *(undefined4 **)(this + 0x140);
  *(undefined ***)this = &PTR_addRef_086ce268;
  *(undefined ***)(this + 4) = &PTR_addRef_086ce30c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ce324;
  puVar6 = *(undefined4 **)(this + 0x144);
  if (puVar5 != puVar6) {
    do {
      piVar3 = (int *)*puVar5;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
        LOCK();
        piVar1 = (int *)(iVar4 + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
        }
        operator_delete(piVar3);
        puVar6 = *(undefined4 **)(this + 0x144);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar6);
  }
  std::
  __simple_alloc<dice::ref2::world::BundleTemplate::TemplateInfo*,std::__default_alloc_template<true,0>>
  ::deallocate(*(TemplateInfo ***)(this + 0x140),
               *(int *)(this + 0x148) - (int)*(TemplateInfo ***)(this + 0x140) >> 2);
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

