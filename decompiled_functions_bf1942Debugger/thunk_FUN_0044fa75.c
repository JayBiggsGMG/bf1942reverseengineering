/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0044fa75
 * Entry: 0040c13f
 * Naming: address-based
 */


void thunk_FUN_0044fa75(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "startServer";
  *in_ECX = &PTR_LAB_00afe920;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 2;
  in_ECX[0x13] = &DAT_00af73a8;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x44fac0;
  FUN_00431f4e();
  in_ECX[0x14] = "std::string";
  in_ECX[0x15] = &DAT_00af7444;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  return;
}


