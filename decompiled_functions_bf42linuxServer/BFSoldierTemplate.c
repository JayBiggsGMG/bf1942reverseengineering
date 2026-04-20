// Original: BFSoldierTemplate
// Cleaned: BFSoldierTemplate
// Address: 0x08281280


/* dice::ref2::world::BFSoldierTemplate::BFSoldierTemplate() */

void __thiscall dice::ref2::world::BFSoldierTemplate::BFSoldierTemplate(BFSoldierTemplate *this)

{
  BFSoldierTemplate *pBVar1;
  int iVar2;
  
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  iVar2 = 2;
  *(undefined ***)this = &PTR_addRef_086dc9c8;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined ***)(this + 4) = &PTR_addRef_086dcad4;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dcaec;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086dcb18;
  *(undefined4 *)(this + 0x154) = 1;
  *(undefined4 *)(this + 0x158) = 0xbf666666;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0x3f800000;
  *(undefined4 *)(this + 0x19c) = 0x43fa0000;
  *(undefined4 *)(this + 0x1a0) = 0x3ee66666;
  pBVar1 = this + 0x1a4;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pBVar1 = 0;
    *(undefined4 *)(pBVar1 + 4) = 0;
    *(undefined4 *)(pBVar1 + 8) = 0;
    pBVar1 = pBVar1 + 0xc;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0xffffffff;
  *(undefined4 *)(this + 0x28c) = 0xffffffff;
  *(undefined4 *)(this + 0x290) = 0xffffffff;
  *(undefined4 *)(this + 0x294) = 0xffffffff;
  *(undefined4 *)(this + 0x2a0) = 0xffffffff;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2b8) = 0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0xffffffff;
  *(undefined4 *)(this + 0x2d4) = 0xc;
  *(undefined4 *)(this + 0x2d8) = 0x3dcccccd;
  *(undefined4 *)(this + 0x2dc) = 0x3dcccccd;
  *(undefined4 *)(this + 0x2e0) = 0x3dcccccd;
  *(undefined4 *)(this + 0x2e4) = 0x3f800000;
  *(undefined4 *)(this + 0x2e8) = 0x3f800000;
  *(undefined4 *)(this + 0x2ec) = 0x40400000;
  *(undefined4 *)(this + 0x2f0) = 0x40000000;
  *(undefined4 *)(this + 0x2f4) = 0x40a00000;
  *(undefined4 *)(this + 0x2f8) = 0x3ecccccd;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x2fc) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x300) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x304) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x308) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x30c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x310) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x314) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x318) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1d0) = 0xffffffff;
  *(undefined4 *)(this + 0x1d4) = 0xffffffff;
  *(undefined4 *)(this + 0x1d8) = 0xffffffff;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  iVar2 = 2;
  do {
    *(undefined4 *)(this + 0x1a4) = 0;
    *(undefined4 *)(this + 0x1a8) = 0;
    *(undefined4 *)(this + 0x1ac) = 0;
    this = this + 0xc;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

