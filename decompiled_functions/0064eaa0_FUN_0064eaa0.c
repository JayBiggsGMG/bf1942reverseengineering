// Function: FUN_0064eaa0
// Address: 0064eaa0


undefined4 * __fastcall FUN_0064eaa0(undefined4 *param_1)

{
  int iVar1;
  
  param_1[2] = &PTR_LAB_00905474;
  param_1[3] = &PTR_LAB_008c418c;
  *param_1 = &PTR_FUN_009185d8;
  param_1[2] = &PTR_LAB_009185c0;
  param_1[3] = &PTR_LAB_009185b0;
  param_1[4] = 1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16));
  param_1[0x1d] = 0x28;
  param_1[0x1e] = 0x28;
  return param_1;
}


