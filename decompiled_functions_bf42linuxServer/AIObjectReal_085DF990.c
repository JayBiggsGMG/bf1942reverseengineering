// Original: ~AIObjectReal
// Cleaned: AIObjectReal
// Address: 0x085DF990


/* dice::bf::ai::AIObjectReal::~AIObjectReal() */

void __thiscall dice::bf::ai::AIObjectReal::~AIObjectReal(AIObjectReal *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR_addRef_0870ea68;
  do {
    piVar1 = *(int **)(this + iVar2 * 4 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  AIObject::~AIObject((AIObject *)this);
  operator_delete(this);
  return;
}

