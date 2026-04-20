/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::PFPlane::PFPlane
 * Entry: 008dc780
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::PFPlane::PFPlane() */

void __thiscall dice::bf::ai::AITemplateCover::PFPlane::PFPlane(PFPlane *this)

{
  PFPlane *pPVar1;
  
  pPVar1 = this;
  do {
    *(float *)pPVar1 = 0.0;
    *(float *)(pPVar1 + 4) = 0.0;
    *(float *)(pPVar1 + 8) = 0.0;
    pPVar1 = pPVar1 + 0xc;
  } while (pPVar1 != this + 0x24);
  return;
}


