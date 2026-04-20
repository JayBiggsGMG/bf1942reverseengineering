/*
 * Program: BF1942_r.exe
 * Function: FUN_0062e5f7
 * Entry: 0062e5f7
 * Naming: address-based
 */


void FUN_0062e5f7(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "mipmapFilter";
  *in_ECX = &PTR_LAB_00b68830;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "IScaleFilter*";
  uStack_10 = 0x62e641;
  FUN_0062bc06();
  in_ECX[0x14] = "IScaleFilter*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"IScaleFilter*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


