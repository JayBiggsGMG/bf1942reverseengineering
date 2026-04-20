/*
 * Program: BF1942_r.exe
 * Function: FUN_00613624
 * Entry: 00613624
 * Naming: address-based
 */


void FUN_00613624(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "enableGraphForTimer";
  *in_ECX = &PTR_LAB_00b65320;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 5;
  in_ECX[6] = 5;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_10 = 0x61366d;
  FUN_006101cd();
  in_ECX[0x14] = &DAT_00af7444;
  in_ECX[0x15] = "float";
  in_ECX[0x16] = "float";
  in_ECX[0x17] = "float";
  in_ECX[0x18] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x21] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x22] = uVar1;
  return;
}


