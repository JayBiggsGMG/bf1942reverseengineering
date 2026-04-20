/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::enableBilinearFiltering
 * Entry: 0034198c
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::enableBilinearFiltering(__bool8) */

void __thiscall dice::ref2::menu::QuadDrawer::enableBilinearFiltering(QuadDrawer *this,char param_2)

{
  if (param_2 != '\0') {
    *(undefined4 *)(this + 0x90028) = 2;
    return;
  }
  *(undefined4 *)(this + 0x90028) = 1;
  return;
}


