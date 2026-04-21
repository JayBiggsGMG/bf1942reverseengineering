/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::Vehicle
 * Entry: 00468ff0
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::Vehicle(dice::bf::menu::VehicleAmmo*, dice::bf::menu::CrossHair*,
   dice::bf::menu::OverHeatRecover*) */

void __thiscall
dice::bf::menu::Vehicle::Vehicle
          (Vehicle *this,VehicleAmmo *param_1,CrossHair *param_2,OverHeatRecover *param_3)

{
  ReloadBar *this_00;
  DirectionBar *this_01;
  Submarine *this_02;
  uint uVar1;
  VehicleAmmo *pVStack0000001c;
  CrossHair *pCStack00000020;
  OverHeatRecover *pOStack00000024;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__Vehicle_0092b060;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  this[0x2c] = (Vehicle)0x0;
  *(float *)(this + 0x30) = 1.0;
  *(float *)(this + 0x34) = 1.0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x38) = 0;
  }
  pVStack0000001c = param_1;
  pCStack00000020 = param_2;
  pOStack00000024 = param_3;
  ___cxa_vec_ctor((longlong)(int)this + 0xa0,10,0xc,std::string::string,std::string::~string);
  *(VehicleAmmo **)(this + 8) = pVStack0000001c;
  *(CrossHair **)(this + 0xc) = pCStack00000020;
  *(OverHeatRecover **)(this + 0x10) = pOStack00000024;
  this_00 = operator_new(0x10);
  if (this_00 != (ReloadBar *)0x0) {
    ReloadBar::ReloadBar(this_00);
  }
  *(ReloadBar **)(this + 0x14) = this_00;
  this_01 = operator_new(0x28);
  if (this_01 != (DirectionBar *)0x0) {
    DirectionBar::DirectionBar(this_01);
  }
  *(DirectionBar **)(this + 0x18) = this_01;
  this_02 = operator_new(0x34);
  if (this_02 != (Submarine *)0x0) {
    Submarine::Submarine(this_02);
  }
  *(Submarine **)(this + 0x1c) = this_02;
  return;
}


