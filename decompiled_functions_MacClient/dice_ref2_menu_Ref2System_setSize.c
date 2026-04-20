/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::setSize
 * Entry: 0033e440
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::setSize(float, float) */

void dice::ref2::menu::Ref2System::setSize(float param_1,float param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 800.0) || (param_2 != 600.0)) {
    uVar1 = 1;
  }
  quadDrawerEnableBilinearFiltering(uVar1);
  return;
}


