/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getBotCurrentPos
 * Entry: 00627bfc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getBotCurrentPos(int) const */

ulonglong __thiscall dice::bf::ai::SAI::getBotCurrentPos(SAI *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x54) + param_1 * 4);
  if (iVar1 == 0) {
    return 0xffffffffffffffea;
  }
  return (ulonglong)*(uint *)(iVar1 + 0xc);
}


