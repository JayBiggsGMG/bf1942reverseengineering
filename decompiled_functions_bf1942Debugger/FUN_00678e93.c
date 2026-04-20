/*
 * Program: BF1942_r.exe
 * Function: FUN_00678e93
 * Entry: 00678e93
 * Naming: address-based
 */


void FUN_00678e93(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "getActiveLayer";
  *in_ECX = &PTR_FUN_00b73f20;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "std::string";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_006720c6(in_ECX);
  return;
}


