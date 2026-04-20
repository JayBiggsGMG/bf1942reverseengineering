/*
 * Program: BF1942_r.exe
 * Function: FUN_0068638d
 * Entry: 0068638d
 * Naming: address-based
 */


void FUN_0068638d(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_8 [4];
  
  in_ECX[2] = DAT_00c56604;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 1;
  in_ECX[3] = "repeatStart";
  *in_ECX = &PTR_LAB_00b77868;
  uVar1 = DAT_00c5660c;
  in_ECX[6] = 1;
  puStack_14 = local_8;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[0x13] = "float";
  uStack_18 = DAT_00c69b84;
  uStack_1c = 0x6863ec;
  thunk_FUN_00431d9c();
  in_ECX[0x14] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


