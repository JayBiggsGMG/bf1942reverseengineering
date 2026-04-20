/*
 * Program: BF1942_r.exe
 * Function: FUN_004211a3
 * Entry: 004211a3
 * Naming: address-based
 */


void FUN_004211a3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [24];
  undefined4 uStack_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_10;
  
  pbStack_10 = param_1;
  uStack_14 = 0x4211b8;
  iVar1 = (**(code **)(*DAT_00c285dc + 0x14))();
  if (iVar1 == 0) {
    iVar1 = *DAT_00c285dc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_1)
    ;
    (**(code **)(iVar1 + 0x6c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x44),param_1);
  }
  return;
}


