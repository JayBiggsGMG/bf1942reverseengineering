// Original: HandFireArms
// Cleaned: HandFireArms
// Address: 0x0829AA00


/* dice::ref2::world::HandFireArms::HandFireArms(dice::ref2::world::HandFireArmsTemplate const*) */

void __thiscall
dice::ref2::world::HandFireArms::HandFireArms(HandFireArms *this,HandFireArmsTemplate *param_1)

{
  longdouble lVar1;
  
  FireArms::FireArms((FireArms *)this,(FireArmsTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086df3c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df524;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df53c;
  *(undefined ***)(this + 0x2a8) = &PTR_addRef_086df564;
  *(undefined4 *)(this + 0x2ac) = 1;
  *(undefined4 *)(this + 0x2b4) = *(undefined4 *)(param_1 + 0x35c);
  this[0x2b8] = (HandFireArms)0x0;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x2b0) = 0xffffffff;
  this[0x1fc] = (HandFireArms)0x1;
  lVar1 = (longdouble)io::System::getExactTime();
  *(float *)(this + 0x2c8) = (float)lVar1;
  return;
}

