/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d
 * Entry: 006e2108
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d() */

void __thiscall dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d(BAPAMoveTo3d *this)

{
  *(undefined ***)this = &PTR_execute_009445fc;
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAMoveTo3d *)0x0) {
    if (s_pool == 0x70) {
      if (DAT_00a971ec == (BAPAMoveTo3d *)0x0) {
        DAT_00a971ec = this + -4;
        DAT_00a971f0 = DAT_00a971ec;
      }
      else {
        *(BAPAMoveTo3d **)DAT_00a971f0 = this + -4;
        DAT_00a971f0 = *(BAPAMoveTo3d **)DAT_00a971f0;
      }
      *(int *)DAT_00a971f0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


