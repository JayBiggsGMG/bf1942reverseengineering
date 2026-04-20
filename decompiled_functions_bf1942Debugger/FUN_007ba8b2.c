/*
 * Program: BF1942_r.exe
 * Function: FUN_007ba8b2
 * Entry: 007ba8b2
 * Naming: address-based
 */


undefined4 FUN_007ba8b2(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(DAT_00c1de90 + 0x7ce) == '\0') {
    FUN_008e531c(auStack_124,0);
    FUN_007aa285();
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x2c);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\Profile.cpp");
    iVar2 = FUN_006018db();
    iVar3 = FUN_008e3ea4();
    pcVar5 = " FocusIndex. ";
    uStack_120 = 0x7ba96b;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Selecting profile: ");
    pbVar4 = std::operator<<(pbVar4,this);
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iVar2 = FUN_008e46c0();
    iVar3 = FUN_008e3ea4();
    if (iVar3 < iVar2) {
      FUN_007b9f10();
      FUN_0077bb91();
    }
    else {
      iVar2 = **(int **)(in_ECX + 0x58);
      FUN_008e46c0();
      (**(code **)(iVar2 + 0x70))();
    }
  }
  return 1;
}


