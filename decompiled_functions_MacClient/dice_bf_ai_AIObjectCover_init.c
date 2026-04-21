/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::init
 * Entry: 0065a468
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::init() */

void __thiscall dice::bf::ai::AIObjectCover::init(AIObjectCover *this)

{
  IObject *pIVar1;
  
  if ((*(AITemplateCover **)(this + 8))[0x10] == (AITemplateCover)0x0) {
    AITemplateCover::initFromObject(*(AITemplateCover **)(this + 8),*(AIObject **)(this + 4));
  }
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
  ref2::world::getPortalMesh(pIVar1,(IObject **)0x0);
  return;
}


