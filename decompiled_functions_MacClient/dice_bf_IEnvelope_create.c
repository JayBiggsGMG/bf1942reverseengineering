/*
 * Program: Battlefield 1942
 * Function: dice::bf::IEnvelope::create
 * Entry: 003d1844
 * Naming: semantic
 */


/* dice::bf::IEnvelope::create(dice::bf::EnvelopeParam::Type, dice::bf::ControlSources*) */

Linear * dice::bf::IEnvelope::create(int param_1,ControlSources *param_2)

{
  Linear *this;
  
  if (param_1 == 1) {
    this = operator_new(0x2c);
    if (this != (Linear *)0x0) {
      Ramp::Ramp((Ramp *)this,param_2);
    }
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    this = operator_new(0x2c);
    if (this != (Linear *)0x0) {
      Linear::Linear(this,param_2);
    }
  }
  else {
    this = (Linear *)0x0;
  }
  return this;
}


