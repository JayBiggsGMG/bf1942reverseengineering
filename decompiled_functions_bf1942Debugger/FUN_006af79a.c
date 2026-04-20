/*
 * Program: BF1942_r.exe
 * Function: FUN_006af79a
 * Entry: 006af79a
 * Naming: address-based
 */


void FUN_006af79a(void)

{
  int in_ECX;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 != *(int *)(in_ECX + 0x1c)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      FUN_006018db(2,local_3c,0x1d0,local_20);
      FUN_005685b7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(in_ECX + 0x1c));
  }
  return;
}


