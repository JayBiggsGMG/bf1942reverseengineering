/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::create
 * Entry: 001ddb54
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::create() */

void __thiscall dice::ref2::tool::PositionModifier::create(PositionModifier *this)

{
  uint local_30 [12];
  
  *(float *)(this + 0x44) = 0.2;
  *(float *)(this + 0x3c) = 0.1;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 1.0;
  *(float *)(this + 0x40) = 0.3;
  this[0x72] = (PositionModifier)0x0;
  local_30[0] = 0xffff0000;
  local_30[1] = 0xff00ff00;
  local_30[2] = 0xff0000ff;
  local_30[3] = 0xff00ffff;
  local_30[4] = 0xffffff00;
  local_30[5] = 0xffffff00;
  local_30[6] = 0xffffff00;
  local_30[7] = 0xffffff00;
  createPositionVB(this,(IVertexBlock **)(this + 4),local_30);
  createPositionVB(this,(IVertexBlock **)(this + 0x20),local_30 + 4);
  (**(code **)(*(int *)this + 8))(this);
  return;
}


