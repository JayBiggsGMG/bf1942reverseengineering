// Original: getVehicleHp
// Cleaned: getVehicleHp
// Address: 0x0805B790


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFPlayer::getVehicleHp() */

longdouble __thiscall dice::bf::BFPlayer::getVehicleHp(BFPlayer *this)

{
  int *piVar1;
  longdouble lVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x3c))(this);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x28))(piVar1,0xc4a4,0xc4a4,piVar1),
     piVar1 != (int *)0x0)) {
    lVar2 = (longdouble)(**(code **)(*piVar1 + 0x1c))(piVar1);
    return lVar2;
  }
  return (longdouble)_DAT_086648ec;
}

