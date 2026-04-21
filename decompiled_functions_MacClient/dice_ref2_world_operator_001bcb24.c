/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 001bcb24
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IObjectTemplate
   const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IObjectTemplate *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (IObjectTemplate *)0x0) {
    std::operator<<(param_1,"NoObjectTemplate");
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,uVar1);
  }
  return param_1;
}


