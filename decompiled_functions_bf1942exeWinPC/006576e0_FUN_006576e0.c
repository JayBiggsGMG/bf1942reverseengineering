// Function: FUN_006576e0
// Address: 006576e0


undefined4 * __fastcall FUN_006576e0(undefined4 *param_1)

{
  int iVar1;
  
  param_1[2] = &PTR_LAB_008c418c;
  *param_1 = &PTR_LAB_00918e28;
  param_1[2] = &PTR_LAB_00918e14;
  param_1[3] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1b),"material.map");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x22));
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x2b] = iVar1;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x100;
  param_1[0x2e] = 5000;
  param_1[0x2f] = 0x1000;
  param_1[0x30] = 0x3f19999a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x31),"bf");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x38),"detailmap.tga");
  param_1[0x3f] = 0x3f000000;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0x428c0000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x44));
  param_1[0x4b] = 0x3b83126f;
  param_1[0x4c] = 0x3c449ba6;
  param_1[0x4d] = 0x3c23d70a;
  param_1[0x4e] = 0x40a00000;
  return param_1;
}


