/*
 * Program: BF1942_r.exe
 * Function: FUN_007c82d0
 * Entry: 007c82d0
 * Naming: address-based
 */


void FUN_007c82d0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "lodEnable";
  *in_ECX = &PTR_LAB_00b98070;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af73a8;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x7c831c;
  FUN_007c45a7();
  in_ECX[0x14] = &DAT_00af73a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


