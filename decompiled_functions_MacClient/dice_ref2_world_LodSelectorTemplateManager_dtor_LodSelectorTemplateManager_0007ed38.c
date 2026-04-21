/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::~LodSelectorTemplateManager
 * Entry: 0007ed38
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::~LodSelectorTemplateManager() */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::~LodSelectorTemplateManager
          (LodSelectorTemplateManager *this)

{
  *(undefined ***)this = &PTR_addRef_008f6c80;
  *(undefined ***)(this + 4) = &PTR_addRef_008f6cb8;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0xc));
  operator_delete(this);
  return;
}


