/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a6b8
 * Entry: 0088a6b8
 * Naming: address-based
 */


void FUN_0088a6b8(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  local_8 = (int *)(**(code **)(*piVar1 + 8))(0xc4c5);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"pco");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\AIObjectControlInfo.cpp");
    iVar2 = FUN_006018db(3,local_24,0x59,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "AIObject is not attached to a playercontrolobject");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  piVar1 = (int *)(**(code **)(*local_8 + 0x3c))();
  if (piVar1 == (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xc378);
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(char *)&PTR_LAB_00b49cc0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIKnowledge\\AIObjectControlInfo.cpp");
      iVar2 = FUN_006018db(3,local_40,0x60,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "ICameraObject doesn\'t support IObject interface");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    (**(code **)(*piVar1 + 0x3c))();
  }
  return;
}


