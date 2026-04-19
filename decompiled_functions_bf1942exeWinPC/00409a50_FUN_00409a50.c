// Function: FUN_00409a50
// Address: 00409a50


bool __thiscall FUN_00409a50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*param_1 != 0) {
    return false;
  }
  piVar2 = param_1;
  for (iVar1 = 0xe; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
  }
  if ((char)param_1[0x11] != '\0') {
    iVar1 = FUN_00472990("1.1.3",0x38);
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Couldn\'t initialize compressed stream.");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    }
  }
  iVar1 = (**(code **)(*DAT_009a2380 + 0xc))(param_2,0,2,0);
  *param_1 = iVar1;
  return iVar1 != 0;
}


