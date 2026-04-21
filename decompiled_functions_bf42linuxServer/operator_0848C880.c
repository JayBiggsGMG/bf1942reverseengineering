// Original: operator<<
// Cleaned: operator
// Address: 0x0848C880


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PlayerInputMap) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "PIYaw";
    break;
  case 1:
    pcVar1 = "PIPitch";
    break;
  case 2:
    pcVar1 = "PIRoll";
    break;
  case 3:
    pcVar1 = "PIThrottle";
    break;
  case 4:
    pcVar1 = "PIMouseLookX";
    break;
  case 5:
    pcVar1 = "PIMouseLookY";
    break;
  case 6:
    pcVar1 = "PICameraX";
    break;
  case 7:
    pcVar1 = "PICameraY";
    break;
  case 8:
    pcVar1 = "PIFire";
    break;
  case 9:
    pcVar1 = "PIAction";
    break;
  case 10:
    pcVar1 = "PIUse";
    break;
  case 0xb:
    pcVar1 = "PIMouseLook";
    break;
  case 0xc:
    pcVar1 = "PIWalk";
    break;
  case 0xd:
    pcVar1 = "PIRun";
    break;
  case 0xe:
    pcVar1 = "PIMenuSelect1";
    break;
  case 0xf:
    pcVar1 = "PIMenuSelect2";
    break;
  case 0x10:
    pcVar1 = "PIMenuSelect3";
    break;
  case 0x11:
    pcVar1 = "PIMenuSelect4";
    break;
  case 0x12:
    pcVar1 = "PIMenuSelect5";
    break;
  case 0x13:
    pcVar1 = "PIMenuSelect6";
    break;
  case 0x14:
    pcVar1 = "PIMenuSelect7";
    break;
  case 0x15:
    pcVar1 = "PIMenuSelect8";
    break;
  case 0x16:
    pcVar1 = "PIMenuSelect9";
    break;
  case 0x17:
    pcVar1 = "PIAltFire";
    break;
  case 0x18:
    pcVar1 = "PIReload";
    break;
  case 0x19:
    pcVar1 = "PIDrop";
    break;
  case 0x1a:
    pcVar1 = "PIToggleCameraMode";
    break;
  case 0x1b:
    pcVar1 = "PIToggleCamera";
    break;
  case 0x1c:
    pcVar1 = "PILie";
    break;
  case 0x1d:
    pcVar1 = "PICrouch";
    break;
  default:
    goto switchD_0848c891_caseD_1e;
  case 0x2c:
    pcVar1 = "PISayAll";
    break;
  case 0x2d:
    pcVar1 = "PISayTeam";
    break;
  case 0x2e:
    pcVar1 = "PINextItem";
    break;
  case 0x2f:
    pcVar1 = "PIPrevItem";
    break;
  case 0x30:
    pcVar1 = "PICommunication";
    break;
  case 0x32:
    pcVar1 = "PIMap";
    break;
  case 0x33:
    pcVar1 = "PIZoomMap";
    break;
  case 0x37:
    pcVar1 = "PINone";
  }
  std::operator<<(param_1,pcVar1);
switchD_0848c891_caseD_1e:
  return param_1;
}

