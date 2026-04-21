// Function: FUN_00411be0
// Address: 00411be0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00411be0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"GPM_CTF");
    return param_1;
  case 2:
    std::operator<<(param_1,"GPM_CQ");
    return param_1;
  case 3:
    std::operator<<(param_1,"GPM_TDM");
    return param_1;
  case 4:
    std::operator<<(param_1,"GPM_COOP");
    return param_1;
  case 5:
    std::operator<<(param_1,"GPM_OBJECTIVEMODE");
    return param_1;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "The game type is not defined and is not defult(=GPM_CQ).");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    return param_1;
  }
}


