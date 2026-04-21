/*
 * Program: Battlefield 1942
 * Function: std::istream::~istream
 * Entry: 00801ac4
 * Naming: semantic
 */


/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
  int iVar1;
  int *in_r4;
  
  iVar1 = *in_r4;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r4[1];
  return;
}


