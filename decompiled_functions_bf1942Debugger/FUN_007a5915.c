/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5915
 * Entry: 007a5915
 * Naming: address-based
 */


void FUN_007a5915(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *param_3)

{
  bool bVar1;
  
  bVar1 = std::operator<(param_2,param_1);
  if (bVar1) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::swap(param_2,param_1);
  }
  bVar1 = std::operator<(param_3,param_2);
  if (bVar1) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::swap(param_3,param_2);
  }
  bVar1 = std::operator<(param_2,param_1);
  if (bVar1) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::swap(param_2,param_1);
  }
  return;
}


