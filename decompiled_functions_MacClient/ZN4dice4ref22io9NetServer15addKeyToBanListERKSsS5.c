/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io9NetServer15addKeyToBanListERKSsS5_
 * Entry: 00279fa0
 * Naming: semantic
 */


bool __ZN4dice4ref22io9NetServer15addKeyToBanListERKSsS5_
               (NetServer *param_1,string *param_2,string *param_3)

{
  char cVar2;
  __map_do_transform *p_Var1;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar2 = dice::ref2::io::NetServer::parseBanTime(param_1,param_3,(BanInfo *)&local_20);
  if (cVar2 != '\0') {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>>
                       ((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(param_1 + 0xd0),param_2);
    *(undefined4 *)(p_Var1 + 0xc) = local_20;
    *(undefined4 *)(p_Var1 + 0x10) = local_1c;
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xd8);
  }
  return cVar2 != '\0';
}


