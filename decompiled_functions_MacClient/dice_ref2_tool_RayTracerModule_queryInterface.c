/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracerModule::queryInterface
 * Entry: 00834b98
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracerModule::queryInterface(unsigned int) const */

RayTracerModule * __thiscall
dice::ref2::tool::RayTracerModule::queryInterface(RayTracerModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (RayTracerModule *)0x0;
  }
  return this;
}


