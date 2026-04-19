// Function: FUN_00486890
// Address: 00486890


void __thiscall FUN_00486890(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (0xc < param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "To many statemasks");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  param_1[0xc] = param_2;
  *param_1 = param_3;
  param_1[1] = param_3;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_3;
  param_1[5] = param_3;
  param_1[6] = param_3;
  param_1[7] = param_3;
  param_1[8] = param_3;
  param_1[9] = param_3;
  param_1[10] = param_3;
  param_1[0xb] = param_3;
  return;
}


