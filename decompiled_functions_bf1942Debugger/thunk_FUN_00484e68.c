/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00484e68
 * Entry: 0040aa5b
 * Naming: address-based
 */


undefined4 thunk_FUN_00484e68(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 0x30) = 5;
  *(undefined4 *)(param_2 + 0xb0) = 5;
  *(undefined1 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 2;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0x20;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0x14;
  *(undefined4 *)(param_2 + 0x38) = 3;
  *(undefined4 *)(param_2 + 0x3c) = 0x14;
  *(undefined4 *)(param_2 + 0x40) = 10;
  *(undefined4 *)(param_2 + 0x44) = 100;
  *(undefined4 *)(param_2 + 0x48) = 100;
  *(undefined4 *)(param_2 + 0x4c) = 100;
  *(undefined1 *)(param_2 + 0x50) = 1;
  *(undefined4 *)(param_2 + 0x54) = 1;
  *(undefined4 *)(param_2 + 0x58) = 1;
  *(undefined4 *)(param_2 + 0x5c) = 0x4b;
  *(undefined4 *)(param_2 + 0x60) = 0x14;
  *(undefined4 *)(param_2 + 0xac) = 0;
  *(undefined1 *)(param_2 + 0xb4) = 1;
  *(undefined1 *)(param_2 + 0xb5) = 0;
  *(undefined1 *)(param_2 + 0xb6) = 1;
  *(undefined1 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0xa4) = 0x32;
  *(undefined4 *)(param_2 + 0xa8) = 300;
  *(undefined4 *)(param_2 + 0xc0) = 100;
  *(undefined4 *)(param_2 + 0xc4) = 100;
  *(undefined4 *)(param_2 + 0x1e0) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x1e4),"");
  *(undefined4 *)(param_2 + 0x200) = 0x38e7;
  *(undefined4 *)(param_2 + 0x224) = 0;
  *(undefined4 *)(param_2 + 0x220) = 0;
  *(undefined4 *)(param_2 + 0x228) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x80),"");
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined1 *)(param_2 + 0x204) = 1;
  *(undefined1 *)(param_2 + 0x205) = 0;
  *(undefined4 *)(param_2 + 0x208) = 1;
  *(undefined1 *)(param_2 + 0x206) = 1;
  *(undefined4 *)(param_2 + 0x20c) = 0;
  *(undefined1 *)(param_2 + 0x21c) = 0;
  *(undefined1 *)(param_2 + 0x21d) = 0;
  *(undefined1 *)(param_2 + 0x21e) = 0;
  *(undefined4 *)(param_2 + 0x224) = 0;
  *(undefined4 *)(param_2 + 0x220) = 0;
  *(undefined4 *)(param_2 + 0x228) = 0;
  *(undefined4 *)(param_2 + 0x22c) = 100;
  thunk_FUN_0042639d(param_2);
  return param_1;
}


