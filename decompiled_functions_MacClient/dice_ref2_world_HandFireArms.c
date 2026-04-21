/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::HandFireArms
 * Entry: 000f0e70
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::HandFireArms(dice::ref2::world::HandFireArmsTemplate const*) */

void __thiscall
dice::ref2::world::HandFireArms::HandFireArms(HandFireArms *this,HandFireArmsTemplate *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  FireArms::FireArms((FireArms *)this,(FireArmsTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x404);
  *(undefined **)(this + 0x2b0) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008fde18;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fded8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fdf30;
  *(undefined ***)(this + 0x2b0) = &PTR_addRef_008fdfb4;
  *(undefined4 *)(this + 0x2b4) = 1;
  *(undefined4 *)(this + 700) = uVar1;
  this[0x2c0] = (HandFireArms)0x0;
  *(float *)(this + 0x2c4) = 0.0;
  *(float *)(this + 0x2c8) = 0.0;
  *(float *)(this + 0x2cc) = 0.0;
  (**(code **)(*(int *)this + 0x178))(this,0xffffffffffffffff);
  this[0x204] = (HandFireArms)0x1;
  dVar2 = (double)io::System::getExactTime();
  *(float *)(this + 0x2d0) = (float)dVar2;
  return;
}


