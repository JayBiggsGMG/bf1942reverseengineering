/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setWorldBorderFog
 * Entry: 005ddcec
 * Naming: semantic
 */


/* dice::bf::Setup::setWorldBorderFog(__bool8) */

void __thiscall dice::bf::Setup::setWorldBorderFog(Setup *this,char param_2)

{
  double dVar1;
  
  **(char **)(this + 0x21c) = param_2;
  if (param_2 == '\0') {
    dVar1 = (double)getViewDistance(this);
    setViewDistance(this,(float)dVar1);
  }
  return;
}


