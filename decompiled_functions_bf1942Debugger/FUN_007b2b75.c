/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2b75
 * Entry: 007b2b75
 * Naming: address-based
 */


bool FUN_007b2b75(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_007b2897();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
    (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(in_ECX + 0x18));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\MapVoteInterface.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x121,local_20);
    iVar4 = *(int *)(in_ECX + 0x18);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Vote for map: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return cVar1 != '\0';
}


