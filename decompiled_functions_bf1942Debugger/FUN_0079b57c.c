/*
 * Program: BF1942_r.exe
 * Function: FUN_0079b57c
 * Entry: 0079b57c
 * Naming: address-based
 */


undefined4 FUN_0079b57c(int param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_00b907e0)[iVar1]) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1b);
  if (iVar1 < 0x2f) {
    piVar2 = &DAT_00b907e0 + iVar1;
    do {
      if (param_1 == *piVar2) {
        return 2;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0xb9089c);
  }
  piVar2 = &DAT_00b9090c;
  do {
    if (param_1 == *piVar2) {
      return 3;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xb9094c);
  piVar2 = &DAT_00b909bc;
  do {
    if (param_1 == *piVar2) {
      return 4;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xb90a04);
  if ((((param_1 != 0xc) && (param_1 != 0x20)) && (param_1 != 0x21)) && (param_1 != 0x29)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\Controls.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x829,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Couldn\'t find control: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


