/*
 * Program: BF1942_r.exe
 * Function: FUN_0053fd71
 * Entry: 0053fd71
 * Naming: address-based
 */


void FUN_0053fd71(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "projectilePosition";
  *in_ECX = &PTR_LAB_00b40910;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "Math::Vec3";
  uStack_10 = 0x53fdcf;
  FUN_00536e5c();
  in_ECX[0x14] = "Math::Vec3";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"Math::Vec3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


