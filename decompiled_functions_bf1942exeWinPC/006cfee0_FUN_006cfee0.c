// Function: FUN_006cfee0
// Address: 006cfee0


int * __thiscall
FUN_006cfee0(int *param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *param_3,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_4)

{
  if (param_2 == param_3) {
    *param_1 = (int)param_4;
    return param_1;
  }
  do {
    param_3 = param_3 + -0x1c;
    param_4 = param_4 + -0x1c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=(param_4,param_3);
  } while (param_3 != param_2);
  *param_1 = (int)param_4;
  return param_1;
}


