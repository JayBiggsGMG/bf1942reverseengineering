/*
 * Program: BF1942_r.exe
 * Function: FUN_005f03ff
 * Entry: 005f03ff
 * Naming: address-based
 */


void FUN_005f03ff(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX == 1) {
    pcVar2 = "c_ETPlane";
  }
  else if (in_EDX == 2) {
    pcVar2 = "c_ETCar";
  }
  else if (in_EDX == 6) {
    pcVar2 = "c_ETTank";
  }
  else if (in_EDX == 9) {
    pcVar2 = "c_ETShip";
  }
  else if (in_EDX == 0x11) {
    pcVar2 = "c_ETRocket";
  }
  else {
    if (in_EDX != 0x19) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldObjTemplVehicle\\EngineTemplate.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x2f,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Error: Unknown EngineType");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    pcVar2 = "c_ETTorpedo";
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


