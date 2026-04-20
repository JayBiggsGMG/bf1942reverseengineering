/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049d2d9
 * Entry: 004080d0
 * Naming: address-based
 */


bool thunk_FUN_0049d2d9(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  int iVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((int *)*in_ECX != (int *)0x0) {
    uStack_c = 0x49d2e8;
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  iVar1 = *DAT_00c4ff20;
  uStack_c = 0;
  uStack_10 = 0x7a149;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_1);
  iVar1 = (**(code **)(iVar1 + 0x24))();
  *in_ECX = iVar1;
  return iVar1 != 0;
}


