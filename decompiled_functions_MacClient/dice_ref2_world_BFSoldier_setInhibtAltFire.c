/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setInhibtAltFire
 * Entry: 000df560
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setInhibtAltFire(__bool8) */

void __thiscall dice::ref2::world::BFSoldier::setInhibtAltFire(BFSoldier *this,char param_2)

{
  int *piVar1;
  
  if ((*(int *)(this + 0x3c8) != -1) &&
     (piVar1 = (int *)(**(code **)(*(int *)this + 0x104))(this,*(int *)(this + 0x3c8)),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x15c))(piVar1,param_2);
    if (param_2 == '\0') {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) & 0xff7f;
    }
    else {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) | 0x80;
    }
  }
  return;
}


