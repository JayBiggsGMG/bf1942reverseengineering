/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::saveVideoOptionsFromCode
 * Entry: 004a2884
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::saveVideoOptionsFromCode() */

void __thiscall dice::bf::menu::VideoOptions::saveVideoOptionsFromCode(VideoOptions *this)

{
  VideoOptions *pVStack00000018;
  
  pVStack00000018 = this;
  saveVideoOptions(this);
  *(undefined4 *)(bfMenu + 0x208) = 0;
  return;
}


