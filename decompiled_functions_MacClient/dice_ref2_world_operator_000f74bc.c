/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 000f74bc
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::CameraShakeTriggers) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 1) {
    std::operator<<(poVar1,"CstMachinegun");
  }
  else if (param_2 < 1) {
    if (param_2 == -1) {
      std::operator<<(poVar1,"CstNoShake");
    }
    else if (-2 < param_2) {
      std::operator<<(poVar1,"CstExplosion");
    }
  }
  else if (param_2 == 3) {
    std::operator<<(poVar1,"CstDieShake");
  }
  else if (param_2 < 3) {
    std::operator<<(poVar1,"CstHitShake");
  }
  return param_1;
}


