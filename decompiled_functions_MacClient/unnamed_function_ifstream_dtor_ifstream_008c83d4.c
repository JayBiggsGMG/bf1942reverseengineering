/*
 * Program: Battlefield 1942
 * Function: std::ifstream::~ifstream
 * Entry: 008c83d4
 * Naming: semantic
 */


/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  ~ifstream(this + *(int *)(*(int *)this + -0xc));
  return;
}


