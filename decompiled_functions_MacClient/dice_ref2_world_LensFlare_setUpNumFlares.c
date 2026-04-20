/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlare::setUpNumFlares
 * Entry: 0008d560
 * Naming: semantic
 */


/* dice::ref2::world::LensFlare::setUpNumFlares(dice::ref2::world::LensFlareTemplate const*) */

void __thiscall
dice::ref2::world::LensFlare::setUpNumFlares(LensFlare *this,LensFlareTemplate *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x184);
  iVar1 = *(int *)(param_1 + 0x18c);
  *(int *)(this + 0x110) = iVar2;
  *(int *)(this + 0x114) = iVar2 + iVar1;
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x114); iVar2 = iVar2 + 1) {
    setUpFlare(this,param_1,iVar2);
  }
  return;
}


