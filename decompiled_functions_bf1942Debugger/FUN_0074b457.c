/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b457
 * Entry: 0074b457
 * Naming: address-based
 */


undefined4 FUN_0074b457(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"result != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_3c,0x360,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = (**(code **)(*param_1 + 8))(0x919274fd);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"multiStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_20,0x364,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  (**(code **)(*DAT_00c4d2b8 + 0x10))(iVar1);
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x34) != 0) {
    do {
      (**(code **)(*(int *)(in_ECX + -0x14) + 0x40))(uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x34));
  }
  return 1;
}


