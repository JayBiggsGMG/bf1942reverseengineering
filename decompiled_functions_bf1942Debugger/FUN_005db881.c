/*
 * Program: BF1942_r.exe
 * Function: FUN_005db881
 * Entry: 005db881
 * Naming: address-based
 */


void FUN_005db881(int *param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_005db1c3(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0xc)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"objectIt != m_portalMap.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\WorldObjTemplPortal\\PortalManager.cpp");
    iVar1 = FUN_006018db(3,local_24,0x5d,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Object is not in portalmap!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  (**(code **)(*param_1 + 0x20))(0xeaa654fb,0);
  (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0xc) + 4))();
  thunk_FUN_00494f3a(*(undefined4 *)(local_8 + 0x10));
  FUN_005da800(&param_1,local_8);
  return;
}


