// Original: operator<<
// Cleaned: operator
// Address: 0x082A3860


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::KitType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "KTScout";
    break;
  case 1:
    pcVar1 = "KTAssault";
    break;
  case 2:
    pcVar1 = "KTAT";
    break;
  case 3:
    pcVar1 = "KTMedic";
    break;
  case 4:
    pcVar1 = "KTEngineer";
    break;
  case 5:
    pcVar1 = "KTRocketPack";
    break;
  default:
    goto switchD_082a3875_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_082a3875_default:
  return param_1;
}

