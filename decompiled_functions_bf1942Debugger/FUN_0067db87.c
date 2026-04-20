/*
 * Program: BF1942_r.exe
 * Function: FUN_0067db87
 * Entry: 0067db87
 * Naming: address-based
 */


void FUN_0067db87(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "randAllObjectsOfTemplate";
  *in_ECX = &PTR_LAB_00b753d0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_c = 0x67dbd1;
  FUN_006720c6();
  in_ECX[0x14] = "const world::IObjectTemplate*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"const world::IObjectTemplate*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


