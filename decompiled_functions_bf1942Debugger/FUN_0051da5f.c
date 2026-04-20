/*
 * Program: BF1942_r.exe
 * Function: FUN_0051da5f
 * Entry: 0051da5f
 * Naming: address-based
 */


undefined4 FUN_0051da5f(void *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [12];
  void *local_14 [2];
  uint local_c;
  undefined4 local_8;
  
  if (param_2 < 0x801) {
    (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (*(uint *)(in_ECX + 8) < 0x40) {
      local_14[0] = (void *)thunk_FUN_00494ed3(param_2);
      local_8 = 0;
      local_c = param_2;
      memcpy(local_14[0],param_1,param_2);
      FUN_0051d7f8(*(undefined4 *)(in_ECX + 4),local_14);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\PBFragmentManager.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x34,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "pb fragment queue choked; not sending message");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\PBFragmentManager.cpp");
    iVar1 = FUN_006018db(2,local_20,0x2a,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "dropping message; length to big");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return 0;
}


