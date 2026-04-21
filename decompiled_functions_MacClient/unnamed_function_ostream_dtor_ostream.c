/*
 * Program: Battlefield 1942
 * Function: std::ostream::~ostream
 * Entry: 007f1eac
 * Naming: semantic
 */


/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
  int iVar1;
  int *in_r4;
  
  iVar1 = *in_r4;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r4[1];
  return;
}


