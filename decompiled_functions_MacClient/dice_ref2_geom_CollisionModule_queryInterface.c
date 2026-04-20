/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionModule::queryInterface
 * Entry: 0085b334
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionModule::queryInterface(unsigned int) const */

CollisionModule * __thiscall
dice::ref2::geom::CollisionModule::queryInterface(CollisionModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (CollisionModule *)0x0;
  }
  return this;
}


