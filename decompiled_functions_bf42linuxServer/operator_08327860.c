// Original: operator<<
// Cleaned: operator
// Address: 0x08327860


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::ISeatObjectTemplate::SeatFlags) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  default:
    goto switchD_08327871_caseD_0;
  case 1:
    pcVar1 = "c_SeatShowHalfBodySoldier";
    break;
  case 2:
    pcVar1 = "c_SeatShowFullBodySoldier";
    break;
  case 4:
    pcVar1 = "c_SeatShowHeadOfSoldier";
    break;
  case 8:
    pcVar1 = "c_SeatIsOutside";
    break;
  case 0x10:
    pcVar1 = "c_SeatShowStandingSoldier";
  }
  std::operator<<(param_1,pcVar1);
switchD_08327871_caseD_0:
  return param_1;
}

