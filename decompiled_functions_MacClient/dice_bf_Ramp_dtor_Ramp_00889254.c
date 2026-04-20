/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::~Ramp
 * Entry: 00889254
 * Naming: semantic
 */


/* dice::bf::Ramp::~Ramp() */

void __thiscall dice::bf::Ramp::~Ramp(Ramp *this)

{
  *(undefined ***)this = &PTR__Ramp_009291f4;
  Envelope::~Envelope((Envelope *)this);
  operator_delete(this);
  return;
}


