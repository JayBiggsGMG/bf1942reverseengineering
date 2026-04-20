/*
 * Program: BF1942_r.exe
 * Function: FUN_0081f4db
 * Entry: 0081f4db
 * Naming: address-based
 */


void FUN_0081f4db(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX == 0) {
    pcVar3 = "Constant";
  }
  else if (in_EDX == 1) {
    pcVar3 = "Homogeneous";
  }
  else {
    if (in_EDX != 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIStreamOperators.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x3b9,local_20);
      pcVar3 = " is an unknown Condition Type";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Error: ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_EDX);
      std::operator<<(pbVar2,pcVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    pcVar3 = "Heterogeneous";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


