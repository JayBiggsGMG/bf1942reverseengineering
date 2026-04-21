// Original: operator<<
// Cleaned: operator
// Address: 0x0848DA60


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::CombatStrengthType) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "CSTInfantry";
    break;
  case 1:
    pcVar1 = "CSTLightArmour";
    break;
  case 2:
    pcVar1 = "CSTHeavyArmour";
    break;
  case 3:
    pcVar1 = "CSTNavalArmour";
    break;
  case 4:
    pcVar1 = "CSTSubmarine";
    break;
  case 5:
    pcVar1 = "CSTAir";
    break;
  case 6:
    pcVar1 = "CSTNumberOfTypes";
    break;
  default:
    goto switchD_0848da75_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848da75_default:
  return param_1;
}

