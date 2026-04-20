// Original: operator<<
// Cleaned: operator
// Address: 0x082A4000


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::CameraShakeTriggers) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "CstExplosion";
    break;
  case 1:
    pcVar1 = "CstMachinegun";
    break;
  case 2:
    pcVar1 = "CstHitShake";
    break;
  case 3:
    pcVar1 = "CstDieShake";
    break;
  case 0xffffffff:
    pcVar1 = "CstNoShake";
    break;
  default:
    goto switchD_082a4016_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_082a4016_default:
  return param_1;
}

