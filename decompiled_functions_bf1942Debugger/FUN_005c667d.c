/*
 * Program: BF1942_r.exe
 * Function: FUN_005c667d
 * Entry: 005c667d
 * Naming: address-based
 */


void FUN_005c667d(void)

{
  undefined4 *in_ECX;
  
  FUN_005c59de();
  *in_ECX = &PTR_LAB_00b5a388;
  in_ECX[1] = &PTR_LAB_00b5a378;
  in_ECX[0x79] = &PTR_LAB_00b5a354;
  in_ECX[0x80] = &PTR_LAB_00b5a338;
  in_ECX[0x87] = 0x41f00000;
  thunk_FUN_0047b131(0);
  in_ECX[0x8d] = 0;
  in_ECX[0x8c] = 6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x8e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x95));
  thunk_FUN_0047fdc3();
  thunk_FUN_0042dfdb();
  thunk_FUN_0042dfdb();
  thunk_FUN_0042dfdb();
  in_ECX[0x82] = 0;
  return;
}


