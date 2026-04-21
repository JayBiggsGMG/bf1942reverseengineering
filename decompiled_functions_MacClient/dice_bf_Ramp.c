/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::Ramp
 * Entry: 003d1ae4
 * Naming: semantic
 */


/* dice::bf::Ramp::Ramp(dice::bf::ControlSources*) */

void __thiscall dice::bf::Ramp::Ramp(Ramp *this,ControlSources *param_1)

{
  Envelope::Envelope((Envelope *)this,param_1,6);
  *(undefined ***)this = &PTR__Ramp_009291f4;
  *(float *)(*(int *)(this + 4) + 0x10) = 0.0;
  *(float *)(*(int *)(this + 4) + 0x14) = 1.0;
  return;
}


