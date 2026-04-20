/*
 * Program: BF1942_r.exe
 * Function: FUN_007d9c64
 * Entry: 007d9c64
 * Naming: address-based
 */


void FUN_007d9c64(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getBotVehicle";
  *in_ECX = &PTR_FUN_00b9ca80;
  uStack_8 = 0x7d9c88;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "std::string";
  uStack_c = 0x7d9cb8;
  FUN_007c45a7();
  in_ECX[0x14] = "ref2::uint";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"ref2::uint");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


