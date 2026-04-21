// Original: operator<<
// Cleaned: operator
// Address: 0x08245FD0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::EngineType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  default:
    goto switchD_08245fe1_caseD_0;
  case 1:
    pcVar1 = "c_ETPlane";
    break;
  case 2:
    pcVar1 = "c_ETCar";
    break;
  case 6:
    pcVar1 = "c_ETTank";
    break;
  case 9:
    pcVar1 = "c_ETShip";
    break;
  case 0x11:
    pcVar1 = "c_ETRocket";
    break;
  case 0x19:
    pcVar1 = "c_ETTorpedo";
  }
  std::operator<<(param_1,pcVar1);
switchD_08245fe1_caseD_0:
  return param_1;
}

