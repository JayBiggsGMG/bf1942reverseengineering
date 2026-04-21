/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject
 * Entry: 006e2cdc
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
  if (this != (BAPAMoveTo3dObject *)0x0) {
    if (s_pool == 0x7c) {
      if (DAT_00a9727c == (BAPAMoveTo3dObject *)0x0) {
        DAT_00a9727c = this + -4;
        DAT_00a97280 = DAT_00a9727c;
      }
      else {
        *(BAPAMoveTo3dObject **)DAT_00a97280 = this + -4;
        DAT_00a97280 = *(BAPAMoveTo3dObject **)DAT_00a97280;
      }
      *(int *)DAT_00a97280 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


