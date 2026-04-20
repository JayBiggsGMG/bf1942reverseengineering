/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 00198440
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PlayerInputMap) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"c_PIYaw");
    break;
  case 1:
    std::operator<<(poVar1,"c_PIPitch");
    break;
  case 2:
    std::operator<<(poVar1,"c_PIRoll");
    break;
  case 3:
    std::operator<<(poVar1,"c_PIThrottle");
    break;
  case 4:
    std::operator<<(poVar1,"c_PIMouseLookX");
    break;
  case 5:
    std::operator<<(poVar1,"c_PIMouseLookY");
    break;
  case 6:
    std::operator<<(poVar1,"c_PICameraX");
    break;
  case 7:
    std::operator<<(poVar1,"c_PICameraY");
    break;
  case 8:
    std::operator<<(poVar1,"c_PIFire");
    break;
  case 9:
    std::operator<<(poVar1,"c_PIAction");
    break;
  case 10:
    std::operator<<(poVar1,"c_PIUse");
    break;
  case 0xb:
    std::operator<<(poVar1,"c_PIMouseLook");
    break;
  case 0xc:
    std::operator<<(poVar1,"c_PIWalk");
    break;
  case 0xd:
    std::operator<<(poVar1,"c_PIRun");
    break;
  case 0xe:
    std::operator<<(poVar1,"c_PIMenuSelect1");
    break;
  case 0xf:
    std::operator<<(poVar1,"c_PIMenuSelect2");
    break;
  case 0x10:
    std::operator<<(poVar1,"c_PIMenuSelect3");
    break;
  case 0x11:
    std::operator<<(poVar1,"c_PIMenuSelect4");
    break;
  case 0x12:
    std::operator<<(poVar1,"c_PIMenuSelect5");
    break;
  case 0x13:
    std::operator<<(poVar1,"c_PIMenuSelect6");
    break;
  case 0x14:
    std::operator<<(poVar1,"c_PIMenuSelect7");
    break;
  case 0x15:
    std::operator<<(poVar1,"c_PIMenuSelect8");
    break;
  case 0x16:
    std::operator<<(poVar1,"c_PIMenuSelect9");
    break;
  case 0x17:
    std::operator<<(poVar1,"c_PIAltFire");
    break;
  case 0x18:
    std::operator<<(poVar1,"c_PIReload");
    break;
  case 0x19:
    std::operator<<(poVar1,"c_PIDrop");
    break;
  case 0x1a:
    std::operator<<(poVar1,"c_PIToggleCameraMode");
    break;
  case 0x1b:
    std::operator<<(poVar1,"c_PIToggleCamera");
    break;
  case 0x1c:
    std::operator<<(poVar1,"c_PILie");
    break;
  case 0x1d:
    std::operator<<(poVar1,"c_PICrouch");
    break;
  case 0x2c:
    std::operator<<(poVar1,"c_PISayAll");
    break;
  case 0x2d:
    std::operator<<(poVar1,"c_PISayTeam");
    break;
  case 0x2e:
    std::operator<<(poVar1,"c_PINextItem");
    break;
  case 0x2f:
    std::operator<<(poVar1,"c_PIPrevItem");
    break;
  case 0x30:
    std::operator<<(poVar1,"c_PICommunication");
    break;
  case 0x32:
    std::operator<<(poVar1,"c_PIMap");
    break;
  case 0x33:
    std::operator<<(poVar1,"c_PIZoomMap");
    break;
  case 0x37:
    std::operator<<(poVar1,"c_PINone");
  }
  return param_1;
}


