// Original: setIntensityClamp
// Cleaned: setIntensityClamp
// Address: 0x083B7C90


/* dice::ref2::geom::SkidMarkTemplate::setIntensityClamp(unsigned int, float) */

void __thiscall
dice::ref2::geom::SkidMarkTemplate::setIntensityClamp
          (SkidMarkTemplate *this,uint param_1,float param_2)

{
  *(float *)(this + param_1 * 4 + 0xa0) = param_2;
  return;
}

