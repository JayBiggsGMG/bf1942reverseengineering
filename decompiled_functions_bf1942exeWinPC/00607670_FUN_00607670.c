// Function: FUN_00607670
// Address: 00607670


uint __thiscall FUN_00607670(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    do {
      if (iVar2 == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (uVar1 < *(uint *)(param_1 + 0x2c));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
  iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"notfound");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  return 0;
}


