/*
 * Program: BF1942_r.exe
 * Function: FUN_005dbe49
 * Entry: 005dbe49
 * Naming: address-based
 */


void FUN_005dbe49(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"Engine\\WorldObjTemplPortal\\PortalManager.cpp");
  piVar2 = param_1;
  piVar1 = (int *)param_1[0x13];
  iVar3 = FUN_006018db(0,local_28,0x69,local_44);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x14))();
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Sector added: ");
  std::operator<<(pbVar5,pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  iVar3 = thunk_FUN_00494e6c(0x24);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_005fec63();
  }
  (**(code **)(*piVar2 + 0x20))(0x7b0fc3fd,uVar6);
  FUN_005db941(local_c,&param_1);
  return;
}


