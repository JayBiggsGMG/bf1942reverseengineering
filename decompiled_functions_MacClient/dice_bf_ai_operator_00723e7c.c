/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00723e7c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::LandingZoneDirection) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 2) {
    std::operator<<(poVar1,"LZXMax");
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      std::operator<<(poVar1,"LZXMin");
    }
    else if (-1 < param_2) {
      std::operator<<(poVar1,"LZZMin");
    }
  }
  else if (param_2 == 4) {
    std::operator<<(poVar1,"LZUndefined");
  }
  else if (param_2 < 4) {
    std::operator<<(poVar1,"LZZMax");
  }
  return param_1;
}


