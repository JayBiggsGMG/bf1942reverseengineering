/*
 * Program: BF1942_r.exe
 * Function: FUN_00530c0b
 * Entry: 00530c0b
 * Naming: address-based
 */


void FUN_00530c0b(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "setVehicleWithInputId";
  *in_ECX = &PTR_LAB_00b3d448;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 2;
  in_ECX[6] = 2;
  in_ECX[0x13] = &DAT_00af73a8;
  uStack_10 = 0x530c54;
  FUN_0052bd1d();
  in_ECX[0x14] = "IObject*";
  in_ECX[0x15] = &DAT_00af7444;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"IObject*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  return;
}


