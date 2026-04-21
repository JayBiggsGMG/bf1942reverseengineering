/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::QuadDrawer
 * Entry: 00340114
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::QuadDrawer() */

void __thiscall dice::ref2::menu::QuadDrawer::QuadDrawer(QuadDrawer *this)

{
  QuadDrawer *pQVar1;
  
  *this = (QuadDrawer)0x0;
  *(undefined4 *)(this + 4) = 0;
  pQVar1 = this + 8;
  do {
    *(float *)pQVar1 = 0.0;
    *(float *)(pQVar1 + 4) = 0.0;
    *(float *)(pQVar1 + 8) = 0.0;
    pQVar1[0xc] = (QuadDrawer)0xff;
    pQVar1[0xd] = (QuadDrawer)0xff;
    pQVar1[0xe] = (QuadDrawer)0xff;
    pQVar1[0xf] = (QuadDrawer)0xff;
    *(float *)(pQVar1 + 0x10) = 0.0;
    *(float *)(pQVar1 + 0x14) = 0.0;
    pQVar1 = pQVar1 + 0x18;
  } while (pQVar1 != this + 0x90008);
  *(undefined4 *)(this + 0x90008) = 0;
  this[0x9000c] = (QuadDrawer)0x1;
  *(undefined4 *)(this + 0x90010) = 7;
  *(undefined4 *)(this + 0x90014) = 8;
  *(undefined4 *)(this + 0x90018) = 0xffffffff;
  *(undefined4 *)(this + 0x9001c) = 0xffffffff;
  this[0x90020] = (QuadDrawer)0x0;
  *(undefined4 *)(this + 0x90024) = 1;
  *(undefined4 *)(this + 0x90028) = 1;
  *(float *)(this + 0x9002c) = 0.0;
  *(float *)(this + 0x90030) = 0.0;
  return;
}


