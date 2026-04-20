/*
 * Program: BF1942_r.exe
 * Function: FUN_0067790d
 * Entry: 0067790d
 * Naming: address-based
 */


void FUN_0067790d(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "listObjectsOfTemplate";
  *in_ECX = &PTR_FUN_00b73930;
  uStack_8 = 0x677931;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "std::string";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_c = 0x677962;
  FUN_006720c6();
  in_ECX[0x14] = "const world::IObjectTemplate*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"const world::IObjectTemplate*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


