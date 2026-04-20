/*
 * Program: BF1942_r.exe
 * Function: FUN_007e53e9
 * Entry: 007e53e9
 * Naming: address-based
 */


void FUN_007e53e9(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "create";
  *in_ECX = &PTR_FUN_00b9fa98;
  uStack_c = 0x7e540e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 2;
  in_ECX[6] = 2;
  in_ECX[0x13] = "std::string";
  uStack_10 = 0x7e543f;
  FUN_007c45a7();
  in_ECX[0x14] = "std::string";
  in_ECX[0x15] = "std::string";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  return;
}


