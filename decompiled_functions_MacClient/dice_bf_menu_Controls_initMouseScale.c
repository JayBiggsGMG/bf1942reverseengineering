/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::initMouseScale
 * Entry: 0048b72c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::initMouseScale() */

void dice::bf::menu::Controls::initMouseScale(void)

{
  inputDevice_setInvertAxis(1,1,0);
  inputDevice_setAxisScale(0x3ff0000000000000,1,0);
  inputDevice_setAxisScale(0x3ff0000000000000,1,1);
  return;
}


