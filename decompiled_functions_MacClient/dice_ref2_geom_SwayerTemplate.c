/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SwayerTemplate::SwayerTemplate
 * Entry: 0032a7e4
 * Naming: semantic
 */


/* dice::ref2::geom::SwayerTemplate::SwayerTemplate(__bool8, float, float, float, float, float,
   float, float, dice::ref2::Vec2&) */

void __thiscall
dice::ref2::geom::SwayerTemplate::SwayerTemplate
          (double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          double param_6,double param_7,SwayerTemplate *this,SwayerTemplate param_9)

{
  undefined8 *in_stack_0000003c;
  
  *(undefined ***)this = &PTR__SwayerTemplate_00921590;
  this[4] = param_9;
  *(float *)(this + 0xc) = (float)param_6;
  *(float *)(this + 0x10) = (float)param_7;
  *(float *)(this + 0x14) = (float)param_4;
  *(undefined8 *)(this + 0x18) = *in_stack_0000003c;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = (float)param_3;
  *(float *)(this + 0x2c) = (float)param_1;
  *(float *)(this + 0x30) = (float)param_2;
  this[0x34] = (SwayerTemplate)0x0;
  this[0x35] = (SwayerTemplate)0x0;
  (*(code *)PTR_setSwayDirection_00921598)(this,this + 0x18);
  return;
}


