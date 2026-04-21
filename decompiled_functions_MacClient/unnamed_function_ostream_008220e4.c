/*
 * Program: Battlefield 1942
 * Function: std::ostream::ostream
 * Entry: 008220e4
 * Naming: semantic
 */


/* std::ostream::ostream() */

void __thiscall std::ostream::ostream(ostream *this)

{
  int iVar1;
  int iVar2;
  int *in_r4;
  
  iVar1 = *in_r4;
  iVar2 = in_r4[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = iVar2;
  return;
}


