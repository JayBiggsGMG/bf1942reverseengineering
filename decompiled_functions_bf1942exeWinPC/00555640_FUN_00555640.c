// Function: FUN_00555640
// Address: 00555640


undefined4 * __thiscall FUN_00555640(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  FUN_0057c6e0(param_2);
  *param_1 = &PTR_LAB_008fa788;
  param_1[0x1b] = &PTR_LAB_008fa778;
  param_1[0x4d] = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x4e),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x208));
  puVar1 = (undefined4 *)FUN_0045baf0(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_008fa768;
    param_1[0x4c] = puVar1;
    *(undefined1 *)((int)param_1 + 0x12e) = 1;
    return param_1;
  }
  param_1[0x4c] = 0;
  *(undefined1 *)((int)param_1 + 0x12e) = 1;
  return param_1;
}


