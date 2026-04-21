/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookInDir::~BAPALookInDir
 * Entry: 006e184c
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
  if (this != (BAPALookInDir *)0x0) {
    if (s_pool == 0x3c) {
      if (DAT_00a97184 == (BAPALookInDir *)0x0) {
        DAT_00a97184 = this + -4;
        DAT_00a97188 = DAT_00a97184;
      }
      else {
        *(BAPALookInDir **)DAT_00a97188 = this + -4;
        DAT_00a97188 = *(BAPALookInDir **)DAT_00a97188;
      }
      *(int *)DAT_00a97188 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


