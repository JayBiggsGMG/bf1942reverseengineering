/*
 * Program: BF1942_r.exe
 * Function: FUN_0059a27f
 * Entry: 0059a27f
 * Naming: address-based
 */


void FUN_0059a27f(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "destBlendMode";
  *in_ECX = &PTR_LAB_00b51d40;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00b51c04;
  uStack_10 = 0x59a2c9;
  FUN_00591985();
  in_ECX[0x14] = &DAT_00b51c04;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"dice::ref2::rend::BlendMode");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


