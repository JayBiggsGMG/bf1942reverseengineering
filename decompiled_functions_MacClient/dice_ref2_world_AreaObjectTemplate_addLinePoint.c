/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObjectTemplate::addLinePoint
 * Entry: 000caf88
 * Naming: semantic
 */


/* dice::ref2::world::AreaObjectTemplate::addLinePoint(dice::ref2::Vec2 const&) */

void __thiscall
dice::ref2::world::AreaObjectTemplate::addLinePoint(AreaObjectTemplate *this,Vec2 *param_1)

{
  float fVar1;
  float fVar2;
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::push_back
            ((longlong)(int)this + 400,param_1,local_20);
  if (0.0 <= *(float *)param_1) {
    fVar1 = *(float *)(this + 0x19c);
    fVar2 = fVar1;
  }
  else {
    fVar1 = *(float *)(this + 0x19c);
    fVar2 = -fVar1;
  }
  fVar2 = *(float *)param_1 + fVar2 * 2.0;
  if (*(float *)(param_1 + 4) < 0.0) {
    fVar1 = -fVar1;
  }
  fVar1 = *(float *)(param_1 + 4) + fVar1 * 2.0;
  if (*(float *)(this + 0x1ac) < fVar2) {
    *(float *)(this + 0x1ac) = fVar2;
  }
  if (fVar2 < *(float *)(this + 0x1a0)) {
    *(float *)(this + 0x1a0) = fVar2;
  }
  if (*(float *)(this + 0x1b0) < 0.0) {
    *(float *)(this + 0x1b0) = 0.0;
  }
  if (0.0 < *(float *)(this + 0x1a4)) {
    *(float *)(this + 0x1a4) = 0.0;
  }
  if (*(float *)(this + 0x1b4) < fVar1) {
    *(float *)(this + 0x1b4) = fVar1;
  }
  if (fVar1 < *(float *)(this + 0x1a8)) {
    *(float *)(this + 0x1a8) = fVar1;
  }
  this[0x1c0] = (AreaObjectTemplate)0x1;
  return;
}


