/*
 * Program: BF1942_r.exe
 * Function: FUN_00823e3b
 * Entry: 00823e3b
 * Naming: address-based
 */


void FUN_00823e3b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x5e4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0088a56c();
  }
  in_ECX[6] = 0;
  *in_ECX = uVar2;
  in_ECX[1] = 0x3f000000;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x4e6e6b28;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  FUN_00823e27();
  FUN_00823e27();
  thunk_FUN_0047b131(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x67),param_1);
  FUN_0082314c();
  FUN_00515c90(0,0);
  return;
}


