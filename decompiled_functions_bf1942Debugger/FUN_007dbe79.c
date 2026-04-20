/*
 * Program: BF1942_r.exe
 * Function: FUN_007dbe79
 * Entry: 007dbe79
 * Naming: address-based
 */


void FUN_007dbe79(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "setSystemQuotient";
  *in_ECX = &PTR_LAB_00b9d218;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 3;
  in_ECX[6] = 3;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_10 = 0x7dbec2;
  FUN_007c45a7();
  in_ECX[0x14] = "ref2::uint";
  in_ECX[0x15] = "ref2::uint";
  in_ECX[0x16] = "ref2::uint";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"ref2::uint");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"ref2::uint");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"ref2::uint");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  return;
}


