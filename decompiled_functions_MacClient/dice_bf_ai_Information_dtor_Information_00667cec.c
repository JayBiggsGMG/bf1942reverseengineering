/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Information::~Information
 * Entry: 00667cec
 * Naming: semantic
 */


/* dice::bf::ai::Information::~Information() */

void __thiscall dice::bf::ai::Information::~Information(Information *this)

{
  int iVar1;
  Information *pIVar2;
  
  iVar1 = 0;
  *(undefined ***)this = &PTR__Information_00942ff0;
  pIVar2 = this;
  do {
    if (*(int **)(pIVar2 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(pIVar2 + 0x24) + 4))();
    }
    iVar1 = iVar1 + 1;
    pIVar2 = pIVar2 + 4;
  } while (iVar1 < 6);
  operator_delete(this);
  return;
}


