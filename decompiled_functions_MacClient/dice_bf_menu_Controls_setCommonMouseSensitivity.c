/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setCommonMouseSensitivity
 * Entry: 0048bc00
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setCommonMouseSensitivity(float) */

void __thiscall dice::bf::menu::Controls::setCommonMouseSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  CommonControls::setCommonMouseSensitivity(*(CommonControls **)(this + 8),param_1);
  return;
}


