/*
 * Program: Battlefield 1942
 * Function: dice::bf::Linear::~Linear
 * Entry: 008891d0
 * Naming: semantic
 */


/* dice::bf::Linear::~Linear() */

void __thiscall dice::bf::Linear::~Linear(Linear *this)

{
  *(undefined ***)this = &PTR__Linear_009291c8;
  Envelope::~Envelope((Envelope *)this);
  operator_delete(this);
  return;
}


