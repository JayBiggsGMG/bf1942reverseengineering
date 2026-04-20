/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::saveSharedCommonControls
 * Entry: 0048b92c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::saveSharedCommonControls(dice::ref2::io::File) */

void __thiscall dice::bf::menu::Controls::saveSharedCommonControls(Controls *this,int *param_2)

{
  undefined4 *local_20 [8];
  
  if (*param_2 != 0) {
    (**(code **)*local_20[0])();
  }
  CommonControls::saveSharedCommonControls(*(CommonControls **)(this + 8),local_20);
  ref2::io::File::~File((File *)local_20);
  return;
}


