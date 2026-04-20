/*
 * Program: BF1942_r.exe
 * Function: FUN_0047aced
 * Entry: 0047aced
 * Naming: address-based
 */


void FUN_0047aced(char param_1)

{
  char cVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != *(char *)(in_ECX + 0xd1)) {
    if (param_1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pb/pbcl.dll");
      cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (cVar1 == '\0') {
        return;
      }
    }
    *(char *)(in_ECX + 0xd1) = param_1;
    thunk_FUN_00476a5e();
  }
  return;
}


