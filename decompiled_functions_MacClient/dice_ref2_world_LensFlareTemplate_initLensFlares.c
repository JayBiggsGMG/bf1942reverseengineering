/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::initLensFlares
 * Entry: 000c280c
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::initLensFlares() */

void __thiscall dice::ref2::world::LensFlareTemplate::initLensFlares(LensFlareTemplate *this)

{
  int iVar1;
  
  if ((*(int *)(this + 0x184) != 0) || (*(int *)(this + 0x18c) != 0)) {
    *(int *)(this + 400) = *(int *)(this + 0x184) + *(int *)(this + 0x18c);
    *(float *)(this + 0x198) = 15.0;
    for (iVar1 = 0; iVar1 < *(int *)(this + 400); iVar1 = iVar1 + 1) {
      setUpTempPart((int)this,iVar1);
    }
  }
  return;
}


