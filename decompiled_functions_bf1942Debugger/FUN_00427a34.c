/*
 * Program: BF1942_r.exe
 * Function: FUN_00427a34
 * Entry: 00427a34
 * Naming: address-based
 */


bool FUN_00427a34(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_8;
  
  pbStack_8 = param_1;
  uStack_c = 0x427a3e;
  iVar1 = (**(code **)(*in_ECX + 0x24))();
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,param_1)
    ;
    thunk_FUN_00427496();
  }
  return iVar1 != 0;
}


