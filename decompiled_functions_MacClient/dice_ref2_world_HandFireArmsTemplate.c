/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::HandFireArmsTemplate
 * Entry: 000f1a3c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::HandFireArmsTemplate() */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::HandFireArmsTemplate(HandFireArmsTemplate *this)

{
  FireArmsTemplate::FireArmsTemplate((FireArmsTemplate *)this);
  *(undefined **)(this + 0x3f8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008fdcf8;
  *(undefined ***)(this + 4) = &PTR_addRef_008fdd58;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fddb4;
  *(undefined ***)(this + 0x3f8) = &PTR_addRef_008fddf0;
  *(undefined4 *)(this + 0x3fc) = 1;
  *(undefined4 *)(this + 0x400) = 0xffffffff;
  *(undefined4 *)(this + 0x404) = 0xffffffff;
  this[0x408] = (HandFireArmsTemplate)0x0;
  *(float *)(this + 0x40c) = 0.0;
  *(float *)(this + 0x410) = 0.0;
  *(float *)(this + 0x414) = 0.0;
  *(float *)(this + 0x418) = 0.0;
  *(float *)(this + 0x41c) = 0.0;
  *(float *)(this + 0x420) = 0.0;
  *(float *)(this + 0x424) = 0.0;
  *(float *)(this + 0x428) = 0.0;
  *(float *)(this + 0x42c) = 0.0;
  *(float *)(this + 0x430) = 0.0;
  *(float *)(this + 0x434) = 0.0;
  *(float *)(this + 0x438) = 1.0;
  *(float *)(this + 0x43c) = 1.0;
  *(float *)(this + 0x440) = 1.0;
  (**(code **)(*(int *)this + 0x24))(this,2,0);
  *(float *)(this + 700) = 0.5;
  return;
}


