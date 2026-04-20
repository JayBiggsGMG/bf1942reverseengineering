/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::isOfType
 * Entry: 006617ac
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::isOfType(dice::bf::ai::InformationType) const */

ulonglong __thiscall dice::bf::ai::AIObjectShared::isOfType(AIObjectShared *this,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(1 << (param_2 & 0x3f) & *(uint *)(*(int *)(this + 0x30) + 8));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


