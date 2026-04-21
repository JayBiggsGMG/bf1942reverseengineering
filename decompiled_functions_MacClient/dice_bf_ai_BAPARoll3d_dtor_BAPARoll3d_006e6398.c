/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPARoll3d::~BAPARoll3d
 * Entry: 006e6398
 * Naming: semantic
 */


/* dice::bf::ai::BAPARoll3d::~BAPARoll3d() */

void __thiscall dice::bf::ai::BAPARoll3d::~BAPARoll3d(BAPARoll3d *this)

{
  *(undefined ***)this = &PTR_execute_009448e0;
  if (*(int **)(this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x84) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPARoll3d *)0x0) {
    if (s_pool == 0x88) {
      if (DAT_00a975b4 == (BAPARoll3d *)0x0) {
        DAT_00a975b4 = this + -4;
        DAT_00a975b8 = DAT_00a975b4;
      }
      else {
        *(BAPARoll3d **)DAT_00a975b8 = this + -4;
        DAT_00a975b8 = *(BAPARoll3d **)DAT_00a975b8;
      }
      *(int *)DAT_00a975b8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


