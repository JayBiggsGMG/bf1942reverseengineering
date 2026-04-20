/*
 * Program: BF1942_r.exe
 * Function: FUN_008e535f
 * Entry: 008e535f
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_008e535f(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_008e46cd(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_008e46ee(iVar1,param_3), iVar1 == 0)) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_1,(ushort *)&DAT_00b0b4c4);
  }
  else {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_1,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)(iVar1 + 0x1c));
  }
  return param_1;
}


