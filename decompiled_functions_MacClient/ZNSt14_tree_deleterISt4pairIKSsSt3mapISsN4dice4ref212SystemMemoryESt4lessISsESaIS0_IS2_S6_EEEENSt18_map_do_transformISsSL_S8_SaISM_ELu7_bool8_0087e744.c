/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
 * Entry: 0087e744
 * Naming: semantic
 */


longlong __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                   (undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar3;
  ulonglong uVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30 [2];
  string asStack_28 [12];
  __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  a_Stack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE9find_leafISsEEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_1,param_2,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) ||
     (iVar3 = std::string::compare((string *)(local_3c + 0xc),(string *)param_2), iVar3 < 0)) {
    local_30[0] = &local_34;
    local_38 = 0;
    local_34 = 0;
    std::string::string(asStack_28,(string *)param_2);
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC2ERKSN_RKSaIS6_E
              (a_Stack_1c,local_30,&local_38);
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
              (a_Stack_1c,&local_38);
    uVar2 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSM_
                      (param_1,uVar1,local_40,local_3f[0],asStack_28);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter(a_Stack_1c);
    std::string::~string(asStack_28);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_38);
  }
  else {
    uVar2 = (ulonglong)local_3c;
  }
  return uVar2 + 0xc;
}


