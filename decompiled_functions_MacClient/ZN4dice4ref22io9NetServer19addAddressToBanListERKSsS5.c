/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io9NetServer19addAddressToBanListERKSsS5_
 * Entry: 00279eac
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io9NetServer19addAddressToBanListERKSsS5_
          (NetServer *param_1,undefined8 param_2,string *param_3)

{
  void *pvVar2;
  undefined8 uVar1;
  int iVar3;
  char cVar5;
  __map_do_transform *p_Var4;
  undefined4 local_20;
  undefined4 local_1c;
  
  pvVar2 = operator_new(0x11);
  if (pvVar2 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    _memset(pvVar2,0,0x11);
    *(undefined1 *)((int)pvVar2 + 0x10) = 0x10;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x24))
                      (*(int **)(param_1 + 0x6c),param_2,pvVar2,0);
    if ((iVar3 == 0) &&
       (cVar5 = dice::ref2::io::NetServer::parseBanTime(param_1,param_3,(BanInfo *)&local_20),
       cVar5 != '\0')) {
      p_Var4 = std::
               __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>>
                         ((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)(param_1 + 0xdc),(string *)param_2);
      *(undefined4 *)(p_Var4 + 0xc) = local_20;
      *(undefined4 *)(p_Var4 + 0x10) = local_1c;
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xe4);
      operator_delete(pvVar2);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


