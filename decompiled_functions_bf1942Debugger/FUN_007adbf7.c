/*
 * Program: BF1942_r.exe
 * Function: FUN_007adbf7
 * Entry: 007adbf7
 * Naming: address-based
 */


void FUN_007adbf7(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b93024;
  in_ECX[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0xb));
  in_ECX[0x12] = 2;
  in_ECX[0x13] = 2;
  in_ECX[0x14] = 2;
  in_ECX[0x15] = 1;
  in_ECX[0x17] = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  *(undefined1 *)((int)in_ECX + 0x72) = 0;
  in_ECX[0x1d] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20),"El_Alamein");
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 0x27) = 0;
  return;
}


