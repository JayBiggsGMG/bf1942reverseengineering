/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Information::~Information
 * Entry: 00667d7c
 * Naming: semantic
 */


/* dice::bf::ai::Information::~Information() */

void __thiscall dice::bf::ai::Information::~Information(Information *this)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined ***)this = &PTR__Information_00942ff0;
  do {
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    iVar1 = iVar1 + 1;
    this = this + 4;
  } while (iVar1 < 6);
  return;
}


