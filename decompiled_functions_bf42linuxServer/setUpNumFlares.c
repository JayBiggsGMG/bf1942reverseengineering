// Original: setUpNumFlares
// Cleaned: setUpNumFlares
// Address: 0x08216850


/* dice::ref2::world::LensFlare::setUpNumFlares(dice::ref2::world::LensFlareTemplate const*) */

void __thiscall
dice::ref2::world::LensFlare::setUpNumFlares(LensFlare *this,LensFlareTemplate *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x144);
  iVar3 = *(int *)(param_1 + 0x14c);
  iVar1 = *(int *)(param_1 + 0x144);
  *(int *)(this + 0x10c) = iVar3 + iVar1;
  iVar2 = 0;
  if (0 < iVar3 + iVar1) {
    do {
      iVar3 = iVar2 + 1;
      setUpFlare(this,param_1,iVar2);
      iVar2 = iVar3;
    } while (iVar3 < *(int *)(this + 0x10c));
  }
  return;
}

