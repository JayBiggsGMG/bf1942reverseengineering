/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 001bcdf0
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IPlayer const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IPlayer *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (IPlayer *)0x0) {
    std::operator<<(param_1,"NoPlayer");
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
    std::operator<<(param_1,uVar1);
  }
  return param_1;
}


