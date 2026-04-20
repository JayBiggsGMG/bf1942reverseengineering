/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::getPortalNormal
 * Entry: 0066690c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::getPortalNormal(unsigned int) const */

longlong __thiscall
dice::bf::ai::AITemplateCover::getPortalNormal(AITemplateCover *this,uint param_1)

{
  return (ulonglong)*(uint *)(*(int *)(this + 0x18) + 0xc) + (longlong)(int)param_1 * 0xc;
}


