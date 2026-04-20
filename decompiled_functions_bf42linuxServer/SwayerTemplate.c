// Original: SwayerTemplate
// Cleaned: SwayerTemplate
// Address: 0x083BEF30


/* dice::ref2::geom::SwayerTemplate::SwayerTemplate(bool, float, float, float, float, float, float,
   float, dice::ref2::Vec2&) */

void __thiscall
dice::ref2::geom::SwayerTemplate::SwayerTemplate
          (SwayerTemplate *this,bool param_1,float param_2,float param_3,float param_4,float param_5
          ,float param_6,float param_7,float param_8,Vec2 *param_9)

{
  undefined4 uVar1;
  
  this[4] = (SwayerTemplate)param_1;
  *(undefined ***)this = &PTR__SwayerTemplate_086f55c8;
  *(float *)(this + 0xc) = param_7;
  *(float *)(this + 0x10) = param_8;
  *(float *)(this + 0x14) = param_5;
  uVar1 = *(undefined4 *)(param_9 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_9;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(float *)(this + 0x28) = param_4;
  *(float *)(this + 0x2c) = param_2;
  *(float *)(this + 0x30) = param_3;
  this[0x34] = (SwayerTemplate)0x0;
  this[0x35] = (SwayerTemplate)0x0;
  setSwayDirection(this,(Vec2 *)(this + 0x18));
  return;
}

