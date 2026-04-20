/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::create
 * Entry: 001e03d0
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::create() */

void __thiscall dice::ref2::tool::ScaleModifier::create(ScaleModifier *this)

{
  uint local_30 [12];
  
  *(float *)(this + 0x44) = 0.1;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 1.0;
  *(float *)(this + 0x48) = 0.3;
  this[0x6e] = (ScaleModifier)0x1;
  local_30[0] = 0xffff0000;
  local_30[1] = 0xff00ff00;
  local_30[2] = 0xff0000ff;
  local_30[3] = 0xff00ffff;
  local_30[4] = 0xffffff00;
  local_30[5] = 0xffffff00;
  local_30[6] = 0xffffff00;
  local_30[7] = 0xffffff00;
  createScaleVB(this,(IVertexBlock **)(this + 4),local_30);
  createScaleVB(this,(IVertexBlock **)(this + 0x20),local_30 + 4);
  (**(code **)(*(int *)this + 8))(this);
  return;
}


