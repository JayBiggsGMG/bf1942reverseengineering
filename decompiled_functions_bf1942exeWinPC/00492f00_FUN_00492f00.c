// Function: FUN_00492f00
// Address: 00492f00


undefined4 * __fastcall FUN_00492f00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00410080();
  param_1[0x51] = &PTR_LAB_008d9268;
  *param_1 = &PTR_LAB_008d94a0;
  param_1[0x51] = &PTR_LAB_008d93d0;
  param_1[0x52] = 1;
  param_1[0x53] = 4;
  param_1[0x54] = 4;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0x38e7;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_004b6ef0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x68));
  param_1[0x6f] = 0x40000000;
  param_1[0x71] = 0xffffffff;
  param_1[0x72] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x74),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x82));
  *(undefined1 *)(param_1 + 0x89) = 0;
  param_1[0x8a] = 0x42480000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x8b));
  *(undefined1 *)(param_1 + 0x92) = 0;
  FUN_004b6f60();
  *(undefined1 *)((int)param_1 + 0x265) = 0;
  *(undefined1 *)((int)param_1 + 0x266) = 0;
  *(undefined1 *)((int)param_1 + 0x267) = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x269) = 0;
  param_1[0x9b] = 0xbf800000;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xae));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb5));
  FUN_004a7e30();
  FUN_00496500();
  iVar1 = FUN_0045baf0(8);
  if (iVar1 != 0) {
    DAT_0097cf98 = FUN_004b6df0();
    return param_1;
  }
  DAT_0097cf98 = 0;
  return param_1;
}


