/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookInDir::~BAPALookInDir
 * Entry: 006e17e8
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookInDir::~BAPALookInDir() */

void __thiscall dice::bf::ai::BAPALookInDir::~BAPALookInDir(BAPALookInDir *this)

{
  *(undefined ***)this = &PTR_execute_00944548;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPALook::~BAPALook((BAPALook *)this);
  return;
}


