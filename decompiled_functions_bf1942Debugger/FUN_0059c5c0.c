/*
 * Program: BF1942_r.exe
 * Function: FUN_0059c5c0
 * Entry: 0059c5c0
 * Naming: address-based
 */


void FUN_0059c5c0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getStartOnEffects";
  *in_ECX = &PTR_LAB_00b52470;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7444;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x59c60c;
  FUN_00591985();
  in_ECX[0x14] = &DAT_00af7444;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


