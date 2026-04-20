/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc3e5
 * Entry: 005dc3e5
 * Naming: address-based
 */


void FUN_005dc3e5(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\WorldObjTemplPortal\\PortalManager.cpp");
  piVar1 = param_1;
  piVar5 = (int *)param_1[0x13];
  iVar2 = FUN_006018db(0,local_24,0x74,local_40);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar5 + 0x14))();
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Sector removed: ");
  std::operator<<(pbVar4,pbVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  piVar5 = (int *)(**(code **)(*piVar1 + 0x24))(0x7b0fc3fd,0x7b0fc3fd);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(0x7b0fc3fd,0);
    (**(code **)(*piVar5 + 4))();
    FUN_005dc173(&param_1);
  }
  return;
}


