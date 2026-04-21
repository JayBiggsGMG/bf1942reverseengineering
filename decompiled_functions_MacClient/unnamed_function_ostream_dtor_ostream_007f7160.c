/*
 * Program: Battlefield 1942
 * Function: std::ostream::~ostream
 * Entry: 007f7160
 * Naming: semantic
 */


/* virtual thunk to std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
  ~ostream(this + *(int *)(*(int *)this + -0xc));
  return;
}


