/*
 * Program: BF1942_r.exe
 * Function: FUN_00536771
 * Entry: 00536771
 * Naming: address-based
 */


void FUN_00536771(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX == -1) {
    pcVar3 = "CstNoShake";
  }
  else if (in_EDX == 0) {
    pcVar3 = "CstExplosion";
  }
  else if (in_EDX == 1) {
    pcVar3 = "CstMachinegun";
  }
  else if (in_EDX == 2) {
    pcVar3 = "CstHitShake";
  }
  else {
    if (in_EDX != 3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\Module.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x814,local_20);
      pcVar3 = " is an unknown cameraShakeTrigger";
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
    pcVar3 = "CstDieShake";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


