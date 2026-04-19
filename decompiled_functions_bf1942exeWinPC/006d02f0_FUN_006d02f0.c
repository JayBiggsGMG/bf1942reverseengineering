// Function: FUN_006d02f0
// Address: 006d02f0


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_006d02f0(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *param_3)

{
  int iVar1;
  
  if (param_2 != param_3) {
    iVar1 = (int)param_2 - (int)param_1;
    do {
      if (param_1 !=
          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           *)0x0) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (param_1,param_1 + iVar1);
      }
      param_1 = param_1 + 0x1c;
    } while (param_1 + iVar1 != param_3);
  }
  return param_1;
}


