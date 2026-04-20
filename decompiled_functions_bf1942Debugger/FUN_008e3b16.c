/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3b16
 * Entry: 008e3b16
 * Naming: address-based
 */


void FUN_008e3b16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x1c));
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  in_ECX[0x61] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  in_ECX[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = param_4;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = param_5;
  in_ECX[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x1;
  return;
}


