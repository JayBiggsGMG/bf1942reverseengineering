/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::~AIObjectReal
 * Entry: 0065e124
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::~AIObjectReal() */

void __thiscall dice::bf::ai::AIObjectReal::~AIObjectReal(AIObjectReal *this)

{
  int iVar1;
  AIObjectReal *pAVar2;
  
  iVar1 = 0;
  *(undefined ***)this = &PTR_addRef_00942bb8;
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


