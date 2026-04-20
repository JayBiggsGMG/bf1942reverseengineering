/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::setCommonMouseSensitivity
 * Entry: 00476100
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::setCommonMouseSensitivity(float) */

void __thiscall
dice::bf::menu::CommonControls::setCommonMouseSensitivity(CommonControls *this,float param_1)

{
  *(float *)(this + 0xc) = param_1;
  if (*(float *)(this + 0x10) == -1.0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  }
  return;
}


