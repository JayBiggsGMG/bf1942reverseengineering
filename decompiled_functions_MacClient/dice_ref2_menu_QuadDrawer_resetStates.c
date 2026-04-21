/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::resetStates
 * Entry: 003416b0
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::resetStates() */

void __thiscall dice::ref2::menu::QuadDrawer::resetStates(QuadDrawer *this)

{
  *(undefined4 *)(this + 0x90008) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x90010) = 7;
  *(undefined4 *)(this + 0x90014) = 8;
  *(undefined4 *)(this + 0x90018) = 0xffffffff;
  this[0x90020] = (QuadDrawer)0x0;
  *(float *)(this + 0x9002c) = 0.0;
  *(float *)(this + 0x90030) = 0.0;
  *(undefined4 *)(this + 0x90024) = 1;
  setStates(this);
  return;
}


