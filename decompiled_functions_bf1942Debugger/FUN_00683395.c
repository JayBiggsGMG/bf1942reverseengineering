/*
 * Program: BF1942_r.exe
 * Function: FUN_00683395
 * Entry: 00683395
 * Naming: address-based
 */


void FUN_00683395(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 local_8 [4];
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[3] = "addModifiedTemplate";
  *in_ECX = &PTR_LAB_00b76cb0;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  puStack_10 = local_8;
  in_ECX[4] = uVar1;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_14 = DAT_00c68c90;
  uStack_18 = 0x6833f2;
  thunk_FUN_00431d9c();
  in_ECX[0x14] = "std::string";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


