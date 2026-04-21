/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getBotLastOrderedPos
 * Entry: 00627c44
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getBotLastOrderedPos(int) const */

ulonglong __thiscall dice::bf::ai::SAI::getBotLastOrderedPos(SAI *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x54) + param_1 * 4);
  if (iVar1 == 0) {
    return 0xffffffffffffffff;
  }
  return (ulonglong)*(uint *)(iVar1 + 8);
}


