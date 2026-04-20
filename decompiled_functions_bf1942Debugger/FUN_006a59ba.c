/*
 * Program: BF1942_r.exe
 * Function: FUN_006a59ba
 * Entry: 006a59ba
 * Naming: address-based
 */


bool FUN_006a59ba(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  uint uVar1;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_1,'-',0);
  return uVar1 == 0xffffffff;
}


