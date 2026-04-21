/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setEnvMap
 * Entry: 005e3180
 * Naming: semantic
 */


/* dice::bf::Setup::setEnvMap(__bool8) */

void __thiscall dice::bf::Setup::setEnvMap(Setup *this,Setup param_2)

{
  this[0x335] = param_2;
  ref2::geom::setEnvMap(param_2);
  return;
}


