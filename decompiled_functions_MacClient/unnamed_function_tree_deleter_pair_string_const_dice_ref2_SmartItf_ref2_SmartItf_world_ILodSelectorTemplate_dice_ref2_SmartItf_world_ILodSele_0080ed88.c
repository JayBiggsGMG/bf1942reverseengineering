/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::clear
 * Entry: 0080ed88
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,
   dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate> >,
   std::__map_do_transform<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,
   dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate> >,
   dice::ref2::SmartItf::NoCaseStringCompare, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform> >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::clear(__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSQ_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      **)(this + 8) = this + 4;
  }
  return;
}


