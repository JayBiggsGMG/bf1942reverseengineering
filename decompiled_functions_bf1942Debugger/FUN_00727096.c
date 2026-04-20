/*
 * Program: BF1942_r.exe
 * Function: FUN_00727096
 * Entry: 00727096
 * Naming: address-based
 */


void FUN_00727096(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fd885(0,param_2);
  *in_ECX = &PTR_FUN_00b84c40;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 3));
  *(undefined1 *)(in_ECX + 0xb) = 0;
  in_ECX[10] = param_1;
  return;
}


