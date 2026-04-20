/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::init
 * Entry: 0065bb50
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::init() */

void __thiscall dice::bf::ai::AIObjectPhysical::init(AIObjectPhysical *this)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(int *)(this + 8) + 4);
  if ((*(AITemplatePhysical **)(this + 8))[0x1c] == (AITemplatePhysical)0x0) {
    AITemplatePhysical::initFromObject(*(AITemplatePhysical **)(this + 8),*(AIObject **)(this + 4));
  }
  return;
}


