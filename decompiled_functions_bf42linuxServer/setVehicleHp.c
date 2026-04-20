// Original: setVehicleHp
// Cleaned: setVehicleHp
// Address: 0x0805B740


/* dice::bf::BFPlayer::setVehicleHp(float) */

void __thiscall dice::bf::BFPlayer::setVehicleHp(BFPlayer *this,float param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x3c))(this);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x28))(piVar1,0xc4a4,0xc4a4,piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_1,piVar1,piVar1);
    }
  }
  return;
}

