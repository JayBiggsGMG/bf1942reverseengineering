/*
 * Program: BF1942_r.exe
 * Function: FUN_0058eb05
 * Entry: 0058eb05
 * Naming: address-based
 */


void FUN_0058eb05(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "lesserYawAtSpeed";
  *in_ECX = &PTR_LAB_00b4f688;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "float";
  uStack_10 = 0x58eb4f;
  FUN_00583d0d();
  in_ECX[0x14] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


