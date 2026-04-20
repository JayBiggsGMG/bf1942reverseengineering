/*
 * Program: BF1942_r.exe
 * Function: FUN_007cca88
 * Entry: 007cca88
 * Naming: address-based
 */


void FUN_007cca88(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getActivePrerequisiteName";
  *in_ECX = &PTR_FUN_00b99478;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "std::string";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_007c45a7(in_ECX);
  return;
}


