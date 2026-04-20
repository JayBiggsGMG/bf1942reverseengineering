/*
 * Program: BF1942_r.exe
 * Function: FUN_00683fda
 * Entry: 00683fda
 * Naming: address-based
 */


void FUN_00683fda(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "addMouseRight";
  *in_ECX = &PTR_LAB_00b76e88;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 2;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x684025;
  FUN_00683b91();
  in_ECX[0x14] = &DAT_00af73a8;
  in_ECX[0x15] = "ObjectEditor2::Modifier";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"ObjectEditor2::Modifier");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  return;
}


