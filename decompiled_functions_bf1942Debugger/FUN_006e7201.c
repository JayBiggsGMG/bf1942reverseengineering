/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7201
 * Entry: 006e7201
 * Naming: address-based
 */


size_t FUN_006e7201(void *param_1,size_t param_2)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"buffer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\MemStream.cpp");
    FUN_006018db(3,local_3c,0x20,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (*(uint *)(in_ECX + 0x10) < iVar1 + param_2) {
    param_2 = *(uint *)(in_ECX + 0x10) - iVar1;
  }
  memcpy(param_1,(void *)(*(int *)(in_ECX + 0xc) + iVar1),param_2);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
  return param_2;
}


