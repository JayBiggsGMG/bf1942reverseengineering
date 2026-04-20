/*
 * Program: BF1942_r.exe
 * Function: FUN_005526aa
 * Entry: 005526aa
 * Naming: address-based
 */


void FUN_005526aa(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "setSecondaryAmmoBar";
  *in_ECX = &PTR_LAB_00b44cb0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_c = 0x5526f2;
  FUN_00536e5c();
  in_ECX[0x14] = "dice::ref2::world::AmmoBar";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"dice::ref2::world::AmmoBar");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


