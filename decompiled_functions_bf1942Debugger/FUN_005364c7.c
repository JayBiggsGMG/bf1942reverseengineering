/*
 * Program: BF1942_r.exe
 * Function: FUN_005364c7
 * Entry: 005364c7
 * Naming: address-based
 */


void FUN_005364c7(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX == 2) {
    pcVar3 = "HideWeapon";
  }
  else if (in_EDX == 4) {
    pcVar3 = "LockFreeLook";
  }
  else if (in_EDX == 8) {
    pcVar3 = "IsSwimming";
  }
  else if (in_EDX == 0x10) {
    pcVar3 = "IsClimbing";
  }
  else if (in_EDX == 0x20) {
    pcVar3 = "IsCrouching";
  }
  else if (in_EDX == 0x40) {
    pcVar3 = "IsLying";
  }
  else {
    if (in_EDX != 0x80) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\Module.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x7d2,local_20);
      pcVar3 = " is an unknown AsmFlag";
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
    pcVar3 = "IsJumping";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


