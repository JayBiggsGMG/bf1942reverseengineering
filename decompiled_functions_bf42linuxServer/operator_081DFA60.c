// Original: operator<<
// Cleaned: operator
// Address: 0x081DFA60


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PlayerInputMap) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "c_PIYaw";
    break;
  case 1:
    pcVar1 = "c_PIPitch";
    break;
  case 2:
    pcVar1 = "c_PIRoll";
    break;
  case 3:
    pcVar1 = "c_PIThrottle";
    break;
  case 4:
    pcVar1 = "c_PIMouseLookX";
    break;
  case 5:
    pcVar1 = "c_PIMouseLookY";
    break;
  case 6:
    pcVar1 = "c_PICameraX";
    break;
  case 7:
    pcVar1 = "c_PICameraY";
    break;
  case 8:
    pcVar1 = "c_PIFire";
    break;
  case 9:
    pcVar1 = "c_PIAction";
    break;
  case 10:
    pcVar1 = "c_PIUse";
    break;
  case 0xb:
    pcVar1 = "c_PIMouseLook";
    break;
  case 0xc:
    pcVar1 = "c_PIWalk";
    break;
  case 0xd:
    pcVar1 = "c_PIRun";
    break;
  case 0xe:
    pcVar1 = "c_PIMenuSelect1";
    break;
  case 0xf:
    pcVar1 = "c_PIMenuSelect2";
    break;
  case 0x10:
    pcVar1 = "c_PIMenuSelect3";
    break;
  case 0x11:
    pcVar1 = "c_PIMenuSelect4";
    break;
  case 0x12:
    pcVar1 = "c_PIMenuSelect5";
    break;
  case 0x13:
    pcVar1 = "c_PIMenuSelect6";
    break;
  case 0x14:
    pcVar1 = "c_PIMenuSelect7";
    break;
  case 0x15:
    pcVar1 = "c_PIMenuSelect8";
    break;
  case 0x16:
    pcVar1 = "c_PIMenuSelect9";
    break;
  case 0x17:
    pcVar1 = "c_PIAltFire";
    break;
  case 0x18:
    pcVar1 = "c_PIReload";
    break;
  case 0x19:
    pcVar1 = "c_PIDrop";
    break;
  case 0x1a:
    pcVar1 = "c_PIToggleCameraMode";
    break;
  case 0x1b:
    pcVar1 = "c_PIToggleCamera";
    break;
  case 0x1c:
    pcVar1 = "c_PILie";
    break;
  case 0x1d:
    pcVar1 = "c_PICrouch";
    break;
  default:
    goto switchD_081dfa71_caseD_1e;
  case 0x2c:
    pcVar1 = "c_PISayAll";
    break;
  case 0x2d:
    pcVar1 = "c_PISayTeam";
    break;
  case 0x2e:
    pcVar1 = "c_PINextItem";
    break;
  case 0x2f:
    pcVar1 = "c_PIPrevItem";
    break;
  case 0x30:
    pcVar1 = "c_PICommunication";
    break;
  case 0x32:
    pcVar1 = "c_PIMap";
    break;
  case 0x33:
    pcVar1 = "c_PIZoomMap";
    break;
  case 0x37:
    pcVar1 = "c_PINone";
  }
  std::operator<<(param_1,pcVar1);
switchD_081dfa71_caseD_1e:
  return param_1;
}

