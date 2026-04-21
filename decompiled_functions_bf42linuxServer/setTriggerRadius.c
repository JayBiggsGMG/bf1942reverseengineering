// Original: setTriggerRadius
// Cleaned: setTriggerRadius
// Address: 0x082718C0


/* dice::ref2::world::AreaObjectTemplate::setTriggerRadius(float) */

void __thiscall
dice::ref2::world::AreaObjectTemplate::setTriggerRadius(AreaObjectTemplate *this,float param_1)

{
  float fVar1;
  
  fVar1 = ABS(param_1);
  *(float *)(this + 0x15c) = fVar1;
  fVar1 = fVar1 + fVar1;
  LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x160),fVar1,fVar1,fVar1);
  fVar1 = -fVar1;
  LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x160),fVar1,fVar1,fVar1);
  return;
}

