/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSP_4nodeE
 * Entry: 00889c48
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSP_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSP_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSP_4nodeE
              (param_1);
  }
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(param_2 + 6));
  std::string::~string((string *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


