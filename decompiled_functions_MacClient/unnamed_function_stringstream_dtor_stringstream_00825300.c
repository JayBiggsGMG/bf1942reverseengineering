/*
 * Program: Battlefield 1942
 * Function: std::stringstream::~stringstream
 * Entry: 00825300
 * Naming: semantic
 */


/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  ~stringstream(this + *(int *)(*(int *)this + -0xc));
  return;
}


