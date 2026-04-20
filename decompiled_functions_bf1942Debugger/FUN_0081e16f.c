/*
 * Program: BF1942_r.exe
 * Function: FUN_0081e16f
 * Entry: 0081e16f
 * Naming: address-based
 */


void FUN_0081e16f(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX < 0x14) {
    if (in_EDX == 0x13) {
      pcVar2 = "PIMenuSelect6";
    }
    else {
      switch(in_EDX) {
      case 0:
        pcVar2 = "PIYaw";
        break;
      case 1:
        pcVar2 = "PIPitch";
        break;
      case 2:
        pcVar2 = "PIRoll";
        break;
      case 3:
        pcVar2 = "PIThrottle";
        break;
      case 4:
        pcVar2 = "PIMouseLookX";
        break;
      case 5:
        pcVar2 = "PIMouseLookY";
        break;
      case 6:
        pcVar2 = "PICameraX";
        break;
      case 7:
        pcVar2 = "PICameraY";
        break;
      case 8:
        pcVar2 = "PIFire";
        break;
      case 9:
        pcVar2 = "PIAction";
        break;
      case 10:
        pcVar2 = "PIUse";
        break;
      case 0xb:
        pcVar2 = "PIMouseLook";
        break;
      case 0xc:
        pcVar2 = "PIWalk";
        break;
      case 0xd:
        pcVar2 = "PIRun";
        break;
      case 0xe:
        pcVar2 = "PIMenuSelect1";
        break;
      case 0xf:
        pcVar2 = "PIMenuSelect2";
        break;
      case 0x10:
        pcVar2 = "PIMenuSelect3";
        break;
      case 0x11:
        pcVar2 = "PIMenuSelect4";
        break;
      case 0x12:
        pcVar2 = "PIMenuSelect5";
        break;
      default:
switchD_0081e193_default:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\AIStreamOperators.cpp");
        iVar1 = FUN_006018db(2,local_3c,0x1a1,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Error: Unknown PlayerInputMap");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return;
      }
    }
  }
  else if (in_EDX < 0x1e) {
    if (in_EDX == 0x1d) {
      pcVar2 = "PICrouch";
    }
    else {
      switch(in_EDX) {
      case 0x14:
        pcVar2 = "PIMenuSelect7";
        break;
      case 0x15:
        pcVar2 = "PIMenuSelect8";
        break;
      case 0x16:
        pcVar2 = "PIMenuSelect9";
        break;
      case 0x17:
        pcVar2 = "PIAltFire";
        break;
      case 0x18:
        pcVar2 = "PIReload";
        break;
      case 0x19:
        pcVar2 = "PIDrop";
        break;
      case 0x1a:
        pcVar2 = "PIToggleCameraMode";
        break;
      case 0x1b:
        pcVar2 = "PIToggleCamera";
        break;
      case 0x1c:
        pcVar2 = "PILie";
        break;
      default:
        goto switchD_0081e193_default;
      }
    }
  }
  else if (in_EDX < 0x31) {
    if (in_EDX == 0x30) {
      pcVar2 = "PICommunication";
    }
    else if (in_EDX == 0x2c) {
      pcVar2 = "PISayAll";
    }
    else if (in_EDX == 0x2d) {
      pcVar2 = "PISayTeam";
    }
    else if (in_EDX == 0x2e) {
      pcVar2 = "PINextItem";
    }
    else {
      if (in_EDX != 0x2f) goto switchD_0081e193_default;
      pcVar2 = "PIPrevItem";
    }
  }
  else if (in_EDX == 0x32) {
    pcVar2 = "PIMap";
  }
  else if (in_EDX == 0x33) {
    pcVar2 = "PIZoomMap";
  }
  else {
    if (in_EDX != 0x37) goto switchD_0081e193_default;
    pcVar2 = "PINone";
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


