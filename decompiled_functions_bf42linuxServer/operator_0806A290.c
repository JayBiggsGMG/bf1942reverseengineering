// Original: operator<<
// Cleaned: operator
// Address: 0x0806A290


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::KitType) */

ostream * dice::bf::operator<<(ostream *param_1,undefined4 param_2)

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
    goto switchD_0806a2a5_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0806a2a5_default:
  return param_1;
}

