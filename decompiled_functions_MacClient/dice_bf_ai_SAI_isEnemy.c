/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::isEnemy
 * Entry: 00626268
 * Naming: semantic
 */


/* dice::bf::ai::SAI::isEnemy(int) const */

ulonglong __thiscall dice::bf::ai::SAI::isEnemy(SAI *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0x204) & 1 << (param_1 & 0x3fU));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


