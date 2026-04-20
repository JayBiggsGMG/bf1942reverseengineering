/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6abb
 * Entry: 005e6abb
 * Naming: address-based
 */


int FUN_005e6abb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*DAT_00c4cc14 + 0x10))(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005e6a85();
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObject\\QuadTreeCuller.cpp");
    iVar2 = FUN_006018db(4,local_3c,0x72,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Not zero list at start");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(undefined4 *)(iVar1 + 4) = param_1;
  return iVar1;
}


