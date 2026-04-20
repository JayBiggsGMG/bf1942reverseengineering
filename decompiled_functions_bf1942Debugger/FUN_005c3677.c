/*
 * Program: BF1942_r.exe
 * Function: FUN_005c3677
 * Entry: 005c3677
 * Naming: address-based
 */


void FUN_005c3677(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX < 9) {
    if (in_EDX == 8) {
      pcVar2 = "c_PGFRollGripWhenOccupied";
    }
    else if (in_EDX == 0) {
      pcVar2 = "c_PGFNoGrip";
    }
    else if (in_EDX == 1) {
      pcVar2 = "c_PGFContactGrip";
    }
    else if (in_EDX == 2) {
      pcVar2 = "c_PGFRollGrip";
    }
    else {
      if (in_EDX != 4) goto LAB_005c36e0;
      pcVar2 = "c_PGFEngineGrip";
    }
  }
  else if (in_EDX == 0x20) {
    pcVar2 = "c_PGFDummyGrip";
  }
  else if (in_EDX == 0x24) {
    pcVar2 = "c_PGFEngineDummyGrip";
  }
  else {
    if (in_EDX != 0x80) {
LAB_005c36e0:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldObjTemplBase\\SimpleObjectTemplate.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x3f,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Error: Unknown PhysicsGripFlags");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::operator<<(in_ECX,"c_PGFContactGrip");
      return;
    }
    pcVar2 = "c_PGFStaticFriction";
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


