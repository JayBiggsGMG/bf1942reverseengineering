/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::string>
 * Entry: 0084637c
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const, std::string >,
   std::__map_do_transform<std::string, std::string, std::less<std::string >,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::find_or_insert<std::string, std::string >(std::string
   const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::string,std::string>
          (__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  string asStack_28 [12];
  string asStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafISsEEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (this,param_1,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) || (iVar2 = string::compare((string *)(local_3c + 0xc),param_1), iVar2 < 0)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    string::string(asStack_28,param_1);
    string::string(asStack_1c,(string *)&local_38);
    iVar2 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS3_
                      (this,uVar1,local_40,local_3f[0],asStack_28);
    string::~string(asStack_1c);
    string::~string(asStack_28);
    string::~string((string *)&local_38);
    local_3c = iVar2;
  }
  return (__map_do_transform *)(local_3c + 0xc);
}


