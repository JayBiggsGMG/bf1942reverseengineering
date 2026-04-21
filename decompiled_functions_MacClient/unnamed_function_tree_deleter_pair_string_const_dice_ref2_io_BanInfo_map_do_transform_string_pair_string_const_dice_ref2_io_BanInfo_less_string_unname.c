/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>>
 * Entry: 00848658
 * Naming: semantic
 */


/* std::__map_do_transform& std::__tree_deleter<std::pair<std::string const,
   dice::ref2::io::BanInfo>, std::__map_do_transform<std::string, std::pair<std::string const,
   dice::ref2::io::BanInfo>, std::less<std::string >, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform>
   >::find_or_insert<std::string, std::pair<std::string const, dice::ref2::io::BanInfo>
   >(std::string const&) */

__map_do_transform * __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>>
          (__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  string asStack_30 [12];
  undefined8 local_24;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafISsEEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,param_1,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) || (iVar2 = string::compare((string *)(local_3c + 0xc),param_1), iVar2 < 0)) {
    local_38 = 0;
    uStack_34 = 0;
    string::string(asStack_30,param_1);
    local_24 = CONCAT44(local_38,uStack_34);
    iVar2 = __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                      (this,uVar1,local_40,local_3f[0],asStack_30);
    string::~string(asStack_30);
    local_3c = iVar2;
  }
  return (__map_do_transform *)(local_3c + 0xc);
}


