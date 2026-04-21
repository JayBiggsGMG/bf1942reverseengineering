/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 0015dcac
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::ISeatObjectTemplate::SeatFlags) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 1:
    std::operator<<(poVar1,"c_SeatShowHalfBodySoldier");
    break;
  case 2:
    std::operator<<(poVar1,"c_SeatShowFullBodySoldier");
    break;
  case 4:
    std::operator<<(poVar1,"c_SeatShowHeadOfSoldier");
    break;
  case 8:
    std::operator<<(poVar1,"c_SeatIsOutside");
    break;
  case 0x10:
    std::operator<<(poVar1,"c_SeatShowStandingSoldier");
  }
  return param_1;
}


