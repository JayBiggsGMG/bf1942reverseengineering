/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5891
 * Entry: 007a5891
 * Naming: address-based
 */


void FUN_007a5891(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x1c;
    param_2 = param_2 + -0x1c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=(param_3,param_2);
  }
  *in_ECX = param_3;
  return;
}


