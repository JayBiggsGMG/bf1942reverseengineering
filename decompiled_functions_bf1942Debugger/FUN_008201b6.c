/*
 * Program: BF1942_r.exe
 * Function: FUN_008201b6
 * Entry: 008201b6
 * Naming: address-based
 */


void FUN_008201b6(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar3 = "Equal";
    break;
  case 1:
    pcVar3 = "EqualGreater";
    break;
  case 2:
    pcVar3 = "EqualSmaller";
    break;
  case 3:
    pcVar3 = "Quotient";
    break;
  case 4:
    pcVar3 = "QuotientGreater";
    break;
  case 5:
    pcVar3 = "QuotientSmaller";
    break;
  case 6:
    pcVar3 = "Difference";
    break;
  case 7:
    pcVar3 = "DifferenceGreater";
    break;
  case 8:
    pcVar3 = "DifferenceSmaller";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x5cd,local_20);
    pcVar3 = " is an unknown Compare";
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
  std::operator<<(in_ECX,pcVar3);
  return;
}


