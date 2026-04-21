/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setIsZoomed
 * Entry: 000df5f4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setIsZoomed(__bool8) */

void __thiscall dice::ref2::world::BFSoldier::setIsZoomed(BFSoldier *this,char param_2)

{
  FireArms *pFVar1;
  
  if ((*(int *)(this + 0x3c8) != -1) &&
     (pFVar1 = (FireArms *)(**(code **)(*(int *)this + 0x104))(this,*(int *)(this + 0x3c8)),
     pFVar1 != (FireArms *)0x0)) {
    FireArms::setZoom(pFVar1,param_2);
    if (param_2 == '\0') {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) & 0xffdf;
    }
    else {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) | 0x20;
    }
  }
  return;
}


