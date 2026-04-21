// Function: FUN_006cff30
// Address: 006cff30


void FUN_006cff30(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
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


