/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 0007f53c
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::ILodSelectorTemplate*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,ILodSelectorTemplate *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (ILodSelectorTemplate *)0x0) {
    std::operator<<(param_1,"No lod selector template");
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,uVar1);
  }
  return param_1;
}


