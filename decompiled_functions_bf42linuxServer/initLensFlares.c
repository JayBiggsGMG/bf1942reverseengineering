// Original: initLensFlares
// Cleaned: initLensFlares
// Address: 0x08219960


/* dice::ref2::world::LensFlareTemplate::initLensFlares() */

void __thiscall dice::ref2::world::LensFlareTemplate::initLensFlares(LensFlareTemplate *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x144) == 0) {
    iVar2 = *(int *)(this + 0x14c);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    iVar2 = *(int *)(this + 0x14c);
  }
  iVar2 = iVar2 + *(int *)(this + 0x144);
  *(int *)(this + 0x150) = iVar2;
  *(undefined4 *)(this + 0x158) = 0x41700000;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      iVar2 = iVar1 + 1;
      setUpTempPart((int)this,iVar1);
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(this + 0x150));
  }
  return;
}

