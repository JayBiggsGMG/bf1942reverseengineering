/*
 * Program: BF1942_r.exe
 * Function: FUN_008a003b
 * Entry: 008a003b
 * Naming: address-based
 */


void FUN_008a003b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = 5;
  *(int *)(in_ECX + 0x24) = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc510);
  }
  *(undefined4 *)(in_ECX + 0x20) = uVar1;
  return;
}


