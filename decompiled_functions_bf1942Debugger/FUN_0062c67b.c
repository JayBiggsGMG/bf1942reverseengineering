/*
 * Program: BF1942_r.exe
 * Function: FUN_0062c67b
 * Entry: 0062c67b
 * Naming: address-based
 */


void FUN_0062c67b(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "hWProgramableTransformEnabled";
  *in_ECX = &PTR_LAB_00b67f60;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af73a8;
  uStack_10 = 0x62c6c5;
  FUN_0062bc06();
  in_ECX[0x14] = &DAT_00af73a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


