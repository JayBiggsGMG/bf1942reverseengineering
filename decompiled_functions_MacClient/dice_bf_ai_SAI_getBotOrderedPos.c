/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getBotOrderedPos
 * Entry: 00627c20
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getBotOrderedPos(int) const */

ulonglong __thiscall dice::bf::ai::SAI::getBotOrderedPos(SAI *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x54) + param_1 * 4);
  if (iVar1 == 0) {
    return 0xffffffffffffffd4;
  }
  return (ulonglong)*(uint *)(iVar1 + 4);
}


