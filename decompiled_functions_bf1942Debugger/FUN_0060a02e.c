/*
 * Program: BF1942_r.exe
 * Function: FUN_0060a02e
 * Entry: 0060a02e
 * Naming: address-based
 */


void FUN_0060a02e(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "getV3Y";
  *in_ECX = &PTR_LAB_00b63048;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "float";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_c = 0x60a075;
  FUN_00606c5b();
  in_ECX[0x14] = &DAT_00af9f54;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"Vec3");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


