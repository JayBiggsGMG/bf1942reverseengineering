/*
 * Program: BF1942_r.exe
 * Function: FUN_007d19cb
 * Entry: 007d19cb
 * Naming: address-based
 */


void FUN_007d19cb(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "botSetWaypoints_Patrol3d";
  *in_ECX = &PTR_LAB_00b9a800;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 5;
  in_ECX[6] = 6;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_18 = 0x7d1a1b;
  FUN_007c45a7();
  in_ECX[0x14] = &DAT_00af7444;
  in_ECX[0x15] = "float";
  in_ECX[0x16] = &DAT_00af7444;
  in_ECX[0x17] = "ref2::Pos3";
  in_ECX[0x18] = "ref2::Pos3";
  in_ECX[0x19] = "ref2::Pos3";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"ref2::Pos3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x21] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"ref2::Pos3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x22] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"ref2::Pos3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x23] = uVar1;
  return;
}


