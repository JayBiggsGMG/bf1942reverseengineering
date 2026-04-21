/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>>
 * Entry: 0087e5f8
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const,
   dice::ref2::SystemMemory>, std::__map_do_transform<std::string, std::pair<std::string const,
   dice::ref2::SystemMemory>, std::less<std::string >, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::find_or_insert<std::string, std::pair<std::string const, dice::ref2::SystemMemory>
   >(std::string const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>>
          (__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  string asStack_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafISsEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if ((local_2c == 0) || (iVar2 = string::compare((string *)(local_2c + 0xc),param_1), iVar2 < 0)) {
    string::string(asStack_28,param_1);
    local_1c = 0;
    local_18 = 0;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (this,uVar1,local_30,local_2f[0],asStack_28);
    string::~string(asStack_28);
    local_2c = iVar2;
  }
  return (__map_do_transform *)(local_2c + 0xc);
}


