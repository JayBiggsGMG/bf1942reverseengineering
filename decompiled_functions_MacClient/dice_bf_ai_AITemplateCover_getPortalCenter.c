/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::getPortalCenter
 * Entry: 006668f8
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::getPortalCenter(unsigned int) const */

longlong __thiscall
dice::bf::ai::AITemplateCover::getPortalCenter(AITemplateCover *this,uint param_1)

{
  return (ulonglong)*(uint *)(*(int *)(this + 0x18) + 8) + (longlong)(int)param_1 * 0xc;
}


