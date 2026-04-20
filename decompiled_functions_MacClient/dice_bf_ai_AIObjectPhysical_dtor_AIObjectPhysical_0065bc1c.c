/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::~AIObjectPhysical
 * Entry: 0065bc1c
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
  if (this != (AIObjectPhysical *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_00a95654 == (AIObjectPhysical *)0x0) {
        DAT_00a95654 = this + -4;
        DAT_00a95658 = DAT_00a95654;
      }
      else {
        *(AIObjectPhysical **)DAT_00a95658 = this + -4;
        DAT_00a95658 = *(AIObjectPhysical **)DAT_00a95658;
      }
      *(int *)DAT_00a95658 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


