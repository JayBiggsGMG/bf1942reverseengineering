// Original: operator<<
// Cleaned: operator
// Address: 0x082331C0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PredictionMode) */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "PMLinear";
    goto LAB_082331e6;
  }
  if (1 < param_2) {
    if (param_2 == 2) {
      pcVar1 = "PMCubic";
      goto LAB_082331e6;
    }
    if (param_2 == 3) {
      pcVar1 = "PMUsePhysics";
      goto LAB_082331e6;
    }
  }
  pcVar1 = "PMNone";
LAB_082331e6:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

