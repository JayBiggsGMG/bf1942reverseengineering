/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<int,std::string>
 * Entry: 008cd2bc
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<int const, std::string >,
   std::__map_do_transform<int, std::string, std::less<int>,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::find_or_insert<int, std::string >(int const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<int,std::string>
          (__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  string asStack_24 [36];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIiEEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (this,param_1,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) || (iVar2 = local_3c, *(int *)(local_3c + 0xc) < *param_1)) {
    local_28 = *param_1;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    string::string(asStack_24,(string *)&local_38);
    iVar2 = __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS3_
                      (this,uVar1,local_40,local_3f[0],&local_28);
    string::~string(asStack_24);
    string::~string((string *)&local_38);
  }
  return (__map_do_transform *)(iVar2 + 0xc);
}


