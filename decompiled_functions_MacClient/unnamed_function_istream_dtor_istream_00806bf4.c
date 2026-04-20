/*
 * Program: Battlefield 1942
 * Function: std::istream::~istream
 * Entry: 00806bf4
 * Naming: semantic
 */


/* virtual thunk to std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
  ~istream(this + *(int *)(*(int *)this + -0xc));
  return;
}


