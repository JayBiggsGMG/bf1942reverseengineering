/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject
 * Entry: 006e2c34
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject() */

void __thiscall dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject(BAPAMoveTo3dObject *this)

{
  *(undefined ***)this = &PTR_execute_00944644;
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


