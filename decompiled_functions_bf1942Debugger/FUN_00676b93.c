/*
 * Program: BF1942_r.exe
 * Function: FUN_00676b93
 * Entry: 00676b93
 * Naming: address-based
 */


void FUN_00676b93(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "setActiveObject";
  *in_ECX = &PTR_LAB_00b734d0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "world::IObject*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x676bde;
  FUN_006720c6();
  in_ECX[0x14] = "world::IObject*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"world::IObject*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


