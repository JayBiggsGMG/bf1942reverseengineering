/*
 * Program: Battlefield 1942
 * Function: std::iostream::~iostream
 * Entry: 008204a4
 * Naming: semantic
 */


/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
  int iVar1;
  int *in_r4;
  
  iVar1 = *in_r4;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r4[5];
  *(int *)(this + 8) = in_r4[6];
  ostream::~ostream((ostream *)(this + 8));
  istream::~istream((istream *)this);
  return;
}


