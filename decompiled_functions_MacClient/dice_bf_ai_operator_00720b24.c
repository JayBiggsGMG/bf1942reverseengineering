/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00720b24
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PlayerInputMap) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"PIYaw");
    break;
  case 1:
    std::operator<<(poVar1,"PIPitch");
    break;
  case 2:
    std::operator<<(poVar1,"PIRoll");
    break;
  case 3:
    std::operator<<(poVar1,"PIThrottle");
    break;
  case 4:
    std::operator<<(poVar1,"PIMouseLookX");
    break;
  case 5:
    std::operator<<(poVar1,"PIMouseLookY");
    break;
  case 6:
    std::operator<<(poVar1,"PICameraX");
    break;
  case 7:
    std::operator<<(poVar1,"PICameraY");
    break;
  case 8:
    std::operator<<(poVar1,"PIFire");
    break;
  case 9:
    std::operator<<(poVar1,"PIAction");
    break;
  case 10:
    std::operator<<(poVar1,"PIUse");
    break;
  case 0xb:
    std::operator<<(poVar1,"PIMouseLook");
    break;
  case 0xc:
    std::operator<<(poVar1,"PIWalk");
    break;
  case 0xd:
    std::operator<<(poVar1,"PIRun");
    break;
  case 0xe:
    std::operator<<(poVar1,"PIMenuSelect1");
    break;
  case 0xf:
    std::operator<<(poVar1,"PIMenuSelect2");
    break;
  case 0x10:
    std::operator<<(poVar1,"PIMenuSelect3");
    break;
  case 0x11:
    std::operator<<(poVar1,"PIMenuSelect4");
    break;
  case 0x12:
    std::operator<<(poVar1,"PIMenuSelect5");
    break;
  case 0x13:
    std::operator<<(poVar1,"PIMenuSelect6");
    break;
  case 0x14:
    std::operator<<(poVar1,"PIMenuSelect7");
    break;
  case 0x15:
    std::operator<<(poVar1,"PIMenuSelect8");
    break;
  case 0x16:
    std::operator<<(poVar1,"PIMenuSelect9");
    break;
  case 0x17:
    std::operator<<(poVar1,"PIAltFire");
    break;
  case 0x18:
    std::operator<<(poVar1,"PIReload");
    break;
  case 0x19:
    std::operator<<(poVar1,"PIDrop");
    break;
  case 0x1a:
    std::operator<<(poVar1,"PIToggleCameraMode");
    break;
  case 0x1b:
    std::operator<<(poVar1,"PIToggleCamera");
    break;
  case 0x1c:
    std::operator<<(poVar1,"PILie");
    break;
  case 0x1d:
    std::operator<<(poVar1,"PICrouch");
    break;
  case 0x2c:
    std::operator<<(poVar1,"PISayAll");
    break;
  case 0x2d:
    std::operator<<(poVar1,"PISayTeam");
    break;
  case 0x2e:
    std::operator<<(poVar1,"PINextItem");
    break;
  case 0x2f:
    std::operator<<(poVar1,"PIPrevItem");
    break;
  case 0x30:
    std::operator<<(poVar1,"PICommunication");
    break;
  case 0x32:
    std::operator<<(poVar1,"PIMap");
    break;
  case 0x33:
    std::operator<<(poVar1,"PIZoomMap");
    break;
  case 0x37:
    std::operator<<(poVar1,"PINone");
  }
  return param_1;
}


