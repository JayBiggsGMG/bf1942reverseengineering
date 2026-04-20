/*
 * Program: BF1942_r.exe
 * Function: FUN_006e75f6
 * Entry: 006e75f6
 * Naming: address-based
 */


undefined4 * FUN_006e75f6(void *param_1,int param_2,size_t param_3)

{
  undefined4 *puVar1;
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
    FUN_006018db(3,local_3c,0xad,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  memcpy(param_1,(void *)(*(int *)(in_ECX + 8) + param_2),param_3);
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00b7efa8;
    puVar1[1] = 1;
    puVar1[2] = param_3;
  }
  return puVar1;
}


