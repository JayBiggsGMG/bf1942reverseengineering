/*
 * Program: BF1942_r.exe
 * Function: FUN_005662fc
 * Entry: 005662fc
 * Naming: address-based
 */


void FUN_005662fc(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_8 [4];
  
  in_ECX[2] = DAT_00c56608;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  in_ECX[3] = "debugLevel";
  *in_ECX = &PTR_LAB_00b49ba8;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[6] = 1;
  puStack_14 = local_8;
  in_ECX[4] = uVar1;
  in_ECX[0x13] = &DAT_00af7444;
  uStack_18 = DAT_00c3adb0;
  uStack_1c = 0x56635b;
  thunk_FUN_00431d9c();
  in_ECX[0x14] = &DAT_00af7444;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


