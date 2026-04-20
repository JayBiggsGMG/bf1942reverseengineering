/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::~SimpleLineGraphBase
 * Entry: 0024c5dc
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::~SimpleLineGraphBase() */

void __thiscall
dice::ref2::rend::SimpleLineGraphBase::~SimpleLineGraphBase(SimpleLineGraphBase *this)

{
  *(undefined ***)this = &PTR_addSample_009153a0;
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  return;
}


