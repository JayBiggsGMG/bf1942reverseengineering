/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::frustumTest
 * Entry: 001cc1a4
 * Naming: semantic
 */


/* dice::ref2::tool::frustumTest(dice::ref2::Frustum const&, dice::ref2::BoundingBox const&) */

undefined8 dice::ref2::tool::frustumTest(Frustum *param_1,BoundingBox *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = BoundingBox::inside(param_2,param_1);
  uVar1 = 2;
  if (cVar2 != '\0') {
    uVar1 = 1;
  }
  return uVar1;
}


