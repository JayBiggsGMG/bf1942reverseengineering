/*
 * Program: BF1942_r.exe
 * Function: FUN_005ce0b1
 * Entry: 005ce0b1
 * Naming: address-based
 */


void FUN_005ce0b1(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX < 0x14) {
    if (in_EDX == 0x13) {
      pcVar2 = "c_PIMenuSelect6";
    }
    else {
      switch(in_EDX) {
      case 0:
        pcVar2 = "c_PIYaw";
        break;
      case 1:
        pcVar2 = "c_PIPitch";
        break;
      case 2:
        pcVar2 = "c_PIRoll";
        break;
      case 3:
        pcVar2 = "c_PIThrottle";
        break;
      case 4:
        pcVar2 = "c_PIMouseLookX";
        break;
      case 5:
        pcVar2 = "c_PIMouseLookY";
        break;
      case 6:
        pcVar2 = "c_PICameraX";
        break;
      case 7:
        pcVar2 = "c_PICameraY";
        break;
      case 8:
        pcVar2 = "c_PIFire";
        break;
      case 9:
        pcVar2 = "c_PIAction";
        break;
      case 10:
        pcVar2 = "c_PIUse";
        break;
      case 0xb:
        pcVar2 = "c_PIMouseLook";
        break;
      case 0xc:
        pcVar2 = "c_PIWalk";
        break;
      case 0xd:
        pcVar2 = "c_PIRun";
        break;
      case 0xe:
        pcVar2 = "c_PIMenuSelect1";
        break;
      case 0xf:
        pcVar2 = "c_PIMenuSelect2";
        break;
      case 0x10:
        pcVar2 = "c_PIMenuSelect3";
        break;
      case 0x11:
        pcVar2 = "c_PIMenuSelect4";
        break;
      case 0x12:
        pcVar2 = "c_PIMenuSelect5";
        break;
      default:
LAB_005ce276:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\WorldObjTemplBase\\RotationalBundleTemplate.cpp");
        iVar1 = FUN_006018db(2,local_3c,0x8e,local_20);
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
      pcVar2 = "c_PICrouch";
    }
    else {
      switch(in_EDX) {
      case 0x14:
        pcVar2 = "c_PIMenuSelect7";
        break;
      case 0x15:
        pcVar2 = "c_PIMenuSelect8";
        break;
      case 0x16:
        pcVar2 = "c_PIMenuSelect9";
        break;
      case 0x17:
        pcVar2 = "c_PIAltFire";
        break;
      case 0x18:
        pcVar2 = "c_PIReload";
        break;
      case 0x19:
        pcVar2 = "c_PIDrop";
        break;
      case 0x1a:
        pcVar2 = "c_PIToggleCameraMode";
        break;
      case 0x1b:
        pcVar2 = "c_PIToggleCamera";
        break;
      case 0x1c:
        pcVar2 = "c_PILie";
        break;
      default:
        goto LAB_005ce276;
      }
    }
  }
  else if (in_EDX < 0x31) {
    if (in_EDX == 0x30) {
      pcVar2 = "c_PICommunication";
    }
    else if (in_EDX == 0x2c) {
      pcVar2 = "c_PISayAll";
    }
    else if (in_EDX == 0x2d) {
      pcVar2 = "c_PISayTeam";
    }
    else if (in_EDX == 0x2e) {
      pcVar2 = "c_PINextItem";
    }
    else {
      if (in_EDX != 0x2f) goto LAB_005ce276;
      pcVar2 = "c_PIPrevItem";
    }
  }
  else if (in_EDX == 0x32) {
    pcVar2 = "c_PIMap";
  }
  else if (in_EDX == 0x33) {
    pcVar2 = "c_PIZoomMap";
  }
  else {
    if (in_EDX != 0x37) goto LAB_005ce276;
    pcVar2 = "c_PINone";
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


