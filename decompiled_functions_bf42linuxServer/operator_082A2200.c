// Original: operator<<
// Cleaned: operator
// Address: 0x082A2200


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::AmmoBar) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "ABNone";
    break;
  case 1:
    pcVar1 = "ABAmmoBarOnly";
    break;
  case 2:
    pcVar1 = "ABAmmoBarHeatBar";
    break;
  case 3:
    pcVar1 = "ABAmmoBarReloadBar";
    break;
  case 4:
    pcVar1 = "ABHeatBarOnly";
    break;
  case 5:
    pcVar1 = "ABReloadBarOnly";
    break;
  case 6:
    pcVar1 = "ABIconOnly";
    break;
  default:
    goto switchD_082a2215_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_082a2215_default:
  return param_1;
}

