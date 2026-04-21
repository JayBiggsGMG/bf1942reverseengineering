/*
 * Program: Battlefield 1942
 * Function: std::iostream::iostream
 * Entry: 00822080
 * Naming: semantic
 */


/* std::iostream::iostream(std::streambuf*) */

void __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  istream::istream((istream *)this,param_1 + 4);
  ostream::ostream((ostream *)(this + 8));
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(int *)this = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 8) = uVar3;
  return;
}


