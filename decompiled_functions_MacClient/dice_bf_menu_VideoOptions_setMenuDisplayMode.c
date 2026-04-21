/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setMenuDisplayMode
 * Entry: 004a2104
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setMenuDisplayMode() */

void __thiscall dice::bf::menu::VideoOptions::setMenuDisplayMode(VideoOptions *this)

{
  setDisplayMode(this,800,600,0x20,0);
  applyVideoOptions(this);
  return;
}


