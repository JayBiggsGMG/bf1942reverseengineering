// Original: HandFireArmsTemplate
// Cleaned: HandFireArmsTemplate
// Address: 0x0829B6A0


/* dice::ref2::world::HandFireArmsTemplate::HandFireArmsTemplate() */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::HandFireArmsTemplate(HandFireArmsTemplate *this)

{
  FireArmsTemplate::FireArmsTemplate((FireArmsTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086df2a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086df35c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df374;
  *(undefined ***)(this + 0x350) = &PTR_addRef_086df3a0;
  *(undefined4 *)(this + 0x354) = 1;
  *(undefined4 *)(this + 0x358) = 0xffffffff;
  *(undefined4 *)(this + 0x35c) = 0xffffffff;
  this[0x360] = (HandFireArmsTemplate)0x0;
  *(undefined4 *)(this + 0x364) = 0;
  *(undefined4 *)(this + 0x368) = 0;
  *(undefined4 *)(this + 0x36c) = 0;
  *(undefined4 *)(this + 0x370) = 0;
  *(undefined4 *)(this + 0x374) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = 0;
  *(undefined4 *)(this + 0x380) = 0;
  *(undefined4 *)(this + 900) = 0;
  *(undefined4 *)(this + 0x388) = 0;
  *(undefined4 *)(this + 0x38c) = 0;
  *(undefined4 *)(this + 0x390) = 0x3f800000;
  *(undefined4 *)(this + 0x394) = 0x3f800000;
  *(undefined4 *)(this + 0x398) = 0x3f800000;
  ObjectTemplate::updateFlags((ObjectTemplate *)this,2,0);
  *(undefined4 *)(this + 0x244) = 0x3f000000;
  return;
}

