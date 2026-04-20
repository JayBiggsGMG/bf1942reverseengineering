/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::isFriend
 * Entry: 00626288
 * Naming: semantic
 */


/* dice::bf::ai::SAI::isFriend(int) const */

ulonglong __thiscall dice::bf::ai::SAI::isFriend(SAI *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0x200) & 1 << (param_1 & 0x3fU));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


