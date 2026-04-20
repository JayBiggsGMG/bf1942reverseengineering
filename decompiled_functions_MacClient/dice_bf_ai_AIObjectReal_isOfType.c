/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::isOfType
 * Entry: 0065f21c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::isOfType(dice::bf::ai::InformationType) const */

ulonglong __thiscall dice::bf::ai::AIObjectReal::isOfType(AIObjectReal *this,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(1 << (param_2 & 0x3f) & *(uint *)(*(int *)(this + 0x38) + 8));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


