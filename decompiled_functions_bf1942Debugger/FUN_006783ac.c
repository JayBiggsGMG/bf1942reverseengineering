/*
 * Program: BF1942_r.exe
 * Function: FUN_006783ac
 * Entry: 006783ac
 * Naming: address-based
 */


void FUN_006783ac(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "saveFolderToArchive";
  *in_ECX = &PTR_LAB_00b73c50;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 3;
  in_ECX[6] = 3;
  in_ECX[0x13] = &DAT_00af7444;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x6783f4;
  FUN_006720c6();
  in_ECX[0x14] = "std::string";
  in_ECX[0x15] = &DAT_00af73a8;
  in_ECX[0x16] = &DAT_00af73a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  return;
}


