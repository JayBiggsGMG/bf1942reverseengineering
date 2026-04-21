// Original: setMaterialSkidMarkExtraWidth
// Cleaned: setMaterialSkidMarkExtraWidth
// Address: 0x083B7C70


/* dice::ref2::geom::SkidMarkTemplate::setMaterialSkidMarkExtraWidth(unsigned int, float) */

void __thiscall
dice::ref2::geom::SkidMarkTemplate::setMaterialSkidMarkExtraWidth
          (SkidMarkTemplate *this,uint param_1,float param_2)

{
  *(float *)(this + param_1 * 4 + 0x20) = param_2;
  return;
}

