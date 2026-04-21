/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::ControlPointTemplate
 * Entry: 000e368c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::ControlPointTemplate() */

void __thiscall
dice::ref2::world::ControlPointTemplate::ControlPointTemplate(ControlPointTemplate *this)

{
  AnimatedBundleTemplate::AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fc228;
  *(undefined ***)(this + 4) = &PTR_addRef_008fc288;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fc2e4;
  *(float *)(this + 0x22c) = 10.0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(ControlPointTemplate **)(this + 0x248) = this + 0x244;
  *(float *)(this + 0x24c) = 5.0;
  *(float *)(this + 0x250) = 5.0;
  this[0x254] = (ControlPointTemplate)0x0;
  this[0x255] = (ControlPointTemplate)0x0;
  this[0x256] = (ControlPointTemplate)0x1;
  this[599] = (ControlPointTemplate)0x0;
  this[600] = (ControlPointTemplate)0x0;
  *(undefined4 *)(this + 0x25c) = 1;
  *(undefined4 *)(this + 0x260) = 0xffffffff;
  *(undefined4 *)(this + 0x264) = 0xffffffff;
  *(undefined4 *)(this + 0x268) = 0xffffffff;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  return;
}


