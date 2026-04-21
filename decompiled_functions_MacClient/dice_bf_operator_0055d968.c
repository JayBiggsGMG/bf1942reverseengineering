/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<<
 * Entry: 0055d968
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ConnectionType) */

undefined8 dice::bf::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 3) {
    std::operator<<(poVar1,"CTCable128Kbps");
    return param_1;
  }
  if (param_2 < 3) {
    if (param_2 == 1) {
      std::operator<<(poVar1,"CTModem28Kbps");
      return param_1;
    }
    if (0 < param_2) {
      std::operator<<(poVar1,"CTModem56Kbps");
      return param_1;
    }
    if (-1 < param_2) {
      std::operator<<(poVar1,"CTConnecting");
      return param_1;
    }
  }
  else {
    if (param_2 == 5) {
      std::operator<<(poVar1,"CTLanT1");
      return param_1;
    }
    if (param_2 < 5) {
      std::operator<<(poVar1,"CTCable256Kbps");
      return param_1;
    }
  }
  std::operator<<(poVar1,"CTNumTypes");
  return param_1;
}


