/*
 * Program: BF1942_r.exe
 * Function: FUN_00721f66
 * Entry: 00721f66
 * Naming: address-based
 */


void FUN_00721f66(void)

{
  undefined1 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  *in_ECX = 0;
  FUN_00720ab5(0);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  in_ECX[0x44] = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  thunk_FUN_0042a2c5(0);
  FUN_00720afe(0);
  *(undefined4 *)(in_ECX + 0x68) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x6c),"camera");
  *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0xc0a00000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
  FUN_00720cb1();
  *(undefined4 *)(in_ECX + 0x174) = 0;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0x42800000;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1a0) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  if (DAT_00c549c4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"renderer!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\FxVisual\\NewWeather.cpp");
    FUN_006018db(3,local_44,0x1d0,local_28);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  local_8 = 8;
  do {
    local_c = (int *)0x0;
    FUN_00721f20(&local_c);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    thunk_FUN_0042d58e(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


