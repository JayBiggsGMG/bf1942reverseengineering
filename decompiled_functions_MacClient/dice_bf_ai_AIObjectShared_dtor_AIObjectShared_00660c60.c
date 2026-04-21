/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::~AIObjectShared
 * Entry: 00660c60
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::~AIObjectShared() */

void __thiscall dice::bf::ai::AIObjectShared::~AIObjectShared(AIObjectShared *this)

{
  int iVar1;
  AIObjectShared *pAVar2;
  
  iVar1 = 0;
  *(undefined ***)this = &PTR_addRef_00942e1c;
  pAVar2 = this;
  do {
    if (*(int **)(pAVar2 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar2 + 0x14) + 4))();
    }
    iVar1 = iVar1 + 1;
    pAVar2 = pAVar2 + 4;
  } while (iVar1 < 6);
  AIObject::~AIObject((AIObject *)this);
  operator_delete(this);
  return;
}


