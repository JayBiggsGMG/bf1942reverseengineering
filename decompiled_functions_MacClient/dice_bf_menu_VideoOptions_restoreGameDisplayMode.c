/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::restoreGameDisplayMode
 * Entry: 004a2148
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::restoreGameDisplayMode() */

void __thiscall dice::bf::menu::VideoOptions::restoreGameDisplayMode(VideoOptions *this)

{
  loadVideoOptions(this);
  setDisplayMode(this,*(int *)(this + 0x40),*(int *)(this + 0x44),*(int *)(this + 0x48),
                 *(int *)(this + 0x4c));
  applyVideoOptions(this);
  return;
}


