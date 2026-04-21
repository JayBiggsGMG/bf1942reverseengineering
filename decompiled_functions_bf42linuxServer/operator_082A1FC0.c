// Original: operator<<
// Cleaned: operator
// Address: 0x082A1FC0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::AmmoType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "ATNone";
    break;
  case 1:
    pcVar1 = "ATAmmoBar";
    break;
  case 2:
    pcVar1 = "ATIcon";
    break;
  case 3:
    pcVar1 = "ATIconAndStrengthBar";
    break;
  case 4:
    pcVar1 = "ATIconAndReloadBar";
    break;
  case 5:
    pcVar1 = "ATIconNoText";
    break;
  case 6:
    pcVar1 = "ATIconAndHeatBar";
    break;
  default:
    goto switchD_082a1fd5_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_082a1fd5_default:
  return param_1;
}

