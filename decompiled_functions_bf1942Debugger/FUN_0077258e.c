/*
 * Program: BF1942_r.exe
 * Function: FUN_0077258e
 * Entry: 0077258e
 * Naming: address-based
 */


void FUN_0077258e(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_00770c4e(&param_1);
  if ((param_2 != '\0') || (iVar1 != *(int *)(in_ECX + 0x18))) {
    if ((iVar1 < 1) || (8 < iVar1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\GameMenu\\DifFont.cpp");
      iVar2 = FUN_006018db(5,local_3c,0xdf,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid font resolution. ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      iVar1 = 2;
    }
    *(int *)(in_ECX + 0x18) = iVar1;
    *(float *)(in_ECX + 0x1c) = (float)param_1 * 0.00125;
    FUN_00772427(iVar1);
  }
  return;
}


