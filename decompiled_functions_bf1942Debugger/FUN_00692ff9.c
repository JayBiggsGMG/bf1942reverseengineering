/*
 * Program: BF1942_r.exe
 * Function: FUN_00692ff9
 * Entry: 00692ff9
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_00692ff9(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x4a4) == (int *)0x0) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_1);
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x4a4) + 0xc))(param_1,param_2);
  }
  return param_1;
}


