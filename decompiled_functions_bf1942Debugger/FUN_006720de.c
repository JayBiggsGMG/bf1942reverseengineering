/*
 * Program: BF1942_r.exe
 * Function: FUN_006720de
 * Entry: 006720de
 * Naming: address-based
 */


void FUN_006720de(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "create";
  *in_ECX = &PTR_LAB_00b72220;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 3;
  in_ECX[0x13] = "world::IObject*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_14 = 0x672129;
  FUN_006720c6();
  in_ECX[0x14] = "const world::IObjectTemplate*";
  in_ECX[0x15] = &DAT_00b3c3cc;
  in_ECX[0x16] = &DAT_00af9f54;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"const world::IObjectTemplate*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"Pos3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"Vec3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  return;
}


