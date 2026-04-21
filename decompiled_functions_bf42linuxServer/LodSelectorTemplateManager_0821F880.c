// Original: ~LodSelectorTemplateManager
// Cleaned: LodSelectorTemplateManager
// Address: 0x0821F880


/* dice::ref2::world::LodSelectorTemplateManager::~LodSelectorTemplateManager() */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::~LodSelectorTemplateManager
          (LodSelectorTemplateManager *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18);
  *(undefined ***)this = &PTR_addRef_086d77c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d7800;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xc) + 4));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc),1);
  operator_delete(this);
  return;
}

