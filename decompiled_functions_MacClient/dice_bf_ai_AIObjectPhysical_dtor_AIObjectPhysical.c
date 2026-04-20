/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::~AIObjectPhysical
 * Entry: 0065bb98
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::~AIObjectPhysical() */

void __thiscall dice::bf::ai::AIObjectPhysical::~AIObjectPhysical(AIObjectPhysical *this)

{
  char cVar2;
  int iVar1;
  
  *(undefined ***)this = &PTR__AIObjectPhysical_009429fc;
  cVar2 = hasPhysicsEnabled(this);
  if (cVar2 == '\0') {
    iVar1 = (**(code **)(**(int **)(this + 4) + 0x28))();
    enablePhysics(this,iVar1);
  }
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  return;
}


