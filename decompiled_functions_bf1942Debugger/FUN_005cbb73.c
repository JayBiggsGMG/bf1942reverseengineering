/*
 * Program: BF1942_r.exe
 * Function: FUN_005cbb73
 * Entry: 005cbb73
 * Naming: address-based
 */


void FUN_005cbb73(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX == 1) {
    pcVar2 = "c_SeatShowHalfBodySoldier";
  }
  else if (in_EDX == 2) {
    pcVar2 = "c_SeatShowFullBodySoldier";
  }
  else if (in_EDX == 4) {
    pcVar2 = "c_SeatShowHeadOfSoldier";
  }
  else if (in_EDX == 8) {
    pcVar2 = "c_SeatIsOutside";
  }
  else {
    if (in_EDX != 0x10) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\SeatObject.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x30,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Error: Unknown SeatFlag");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    pcVar2 = "c_SeatShowStandingSoldier";
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


