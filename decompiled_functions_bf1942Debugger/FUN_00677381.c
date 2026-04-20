/*
 * Program: BF1942_r.exe
 * Function: FUN_00677381
 * Entry: 00677381
 * Naming: address-based
 */


void FUN_00677381(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "deleteObject";
  *in_ECX = &PTR_LAB_00b737b8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_c = 0x6773ca;
  FUN_006720c6();
  in_ECX[0x14] = "world::IObject*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"world::IObject*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


