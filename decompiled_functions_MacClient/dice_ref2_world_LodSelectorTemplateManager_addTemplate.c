/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::addTemplate
 * Entry: 0007edac
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::addTemplate(dice::ref2::world::ILodSelectorTemplate*,
   std::string const&) */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::addTemplate
          (LodSelectorTemplateManager *this,ILodSelectorTemplate *param_1,string *param_2)

{
  __map_do_transform *p_Var1;
  
  if (param_1 != (ILodSelectorTemplate *)0x0) {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::
             find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>>
                       ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 0xc),param_2);
    if (*(int **)(p_Var1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(p_Var1 + 0xc) + 4))();
      *(undefined4 *)(p_Var1 + 0xc) = 0;
    }
    *(ILodSelectorTemplate **)(p_Var1 + 0xc) = param_1;
    (*(code *)**(undefined4 **)param_1)(param_1);
    (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2);
    (**(code **)(*(int *)this + 0x18))(this,param_1);
  }
  return;
}


