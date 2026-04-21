/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::insert_one
 * Entry: 00889634
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::map<std::string, std::string,
   std::less<std::string >, std::allocator<std::pair<std::map, std::string > > > >,
   std::__map_do_transform<std::string, std::pair<std::string const, std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::map, std::string > > > >,
   std::pair<std::map, std::string >, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::insert_one(std::__map_do_transform const&) */

void std::
     __tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
     ::insert_one(__map_do_transform *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE9find_leafIS9_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (in_r4,in_r5,local_2c,&local_30,local_2f);
  if ((local_2c[0] == 0) ||
     (iVar2 = string::compare((string *)(local_2c[0] + 0xc),(string *)in_r5), iVar2 < 0)) {
    uVar3 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS9_
                      (in_r4,uVar1,local_30,local_2f[0],in_r5);
    *(undefined4 *)param_1 = uVar3;
    param_1[4] = DAT_009292c8;
  }
  else {
    *(int *)param_1 = local_2c[0];
    param_1[4] = DAT_009292c9;
  }
  return;
}


