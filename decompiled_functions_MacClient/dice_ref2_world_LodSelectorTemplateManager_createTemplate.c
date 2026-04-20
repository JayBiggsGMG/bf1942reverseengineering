/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::createTemplate
 * Entry: 0007ee74
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::createTemplate(unsigned int, std::string const&)
    */

int * __thiscall
dice::ref2::world::LodSelectorTemplateManager::createTemplate
          (LodSelectorTemplateManager *this,uint param_1,string *param_2)

{
  longlong lVar1;
  char cVar4;
  __map_do_transform *p_Var2;
  int *piVar3;
  uint local_20;
  int *local_1c [7];
  
  lVar1 = (longlong)(int)this;
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,lVar1 + 0xc);
  if ((ulonglong)local_20 == (lVar1 + 0x10U & 0xffffffff)) {
    local_1c[0] = (int *)0x0;
    cVar4 = SmartItf<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
            ::create((SmartItf<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
                      *)local_1c,param_1);
    if (cVar4 == '\0') {
      (**(code **)(*(int *)this + 0x18))(lVar1,0);
      if (local_1c[0] != (int *)0x0) {
        (**(code **)(*local_1c[0] + 4))();
      }
      piVar3 = (int *)0x0;
    }
    else {
      p_Var2 = std::
               __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::
               find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>>
                         ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)(this + 0xc),param_2);
      *(int **)(p_Var2 + 0xc) = local_1c[0];
      (**(code **)*local_1c[0])();
      (**(code **)(*local_1c[0] + 0x10))(local_1c[0],param_2);
      (**(code **)(*(int *)this + 0x18))(lVar1,local_1c[0]);
      piVar3 = local_1c[0];
      if (local_1c[0] != (int *)0x0) {
        (**(code **)(*local_1c[0] + 4))(local_1c[0]);
      }
    }
  }
  else {
    (**(code **)(*(int *)this + 0x18))(lVar1,0);
    piVar3 = (int *)0x0;
  }
  return piVar3;
}


