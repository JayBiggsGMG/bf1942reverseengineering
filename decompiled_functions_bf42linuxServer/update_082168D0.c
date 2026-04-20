// Original: update
// Cleaned: update
// Address: 0x082168D0


/* dice::ref2::world::LensFlare::update() */

void __thiscall dice::ref2::world::LensFlare::update(LensFlare *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  updateScreenPos();
  iVar2 = iVar1;
  if (0 < *(int *)(this + 0x108)) {
    do {
      iVar1 = iVar2 + 1;
      buildFlare(this,iVar2);
      iVar2 = iVar1;
    } while (iVar1 < *(int *)(this + 0x108));
  }
  if (iVar1 < *(int *)(this + 0x10c)) {
    do {
      iVar2 = iVar1 + 1;
      buildFlare(this,iVar1);
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(this + 0x10c));
  }
  return;
}

