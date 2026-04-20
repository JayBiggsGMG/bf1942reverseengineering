/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee52a
 * Entry: 005ee52a
 * Naming: address-based
 */


void FUN_005ee52a(int param_1)

{
  int iVar1;
  char local_78 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = thunk_FUN_00494e6c(0x90);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005ecefd();
  }
  *(undefined4 *)(iVar1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x74) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x78) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x84) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x40) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x44) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x48) = 0x437f0000;
  local_1c = 0x437f0000;
  local_18 = 0x437f0000;
  local_14 = 0x437f0000;
  local_10 = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x4c) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x50) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x54) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x58) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x8c) = 0x3f800000;
  local_8 = iVar1;
  sprintf(local_78,"flare%d",param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0xc),local_38);
  *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | (uint)(*(int *)(local_c + 500) <= param_1);
  FUN_005edbc6(&local_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return;
}


