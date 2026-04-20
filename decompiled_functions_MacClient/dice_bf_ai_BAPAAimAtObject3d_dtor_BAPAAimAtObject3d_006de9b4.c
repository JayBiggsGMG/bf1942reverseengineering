/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject3d::~BAPAAimAtObject3d
 * Entry: 006de9b4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject3d::~BAPAAimAtObject3d() */

void __thiscall dice::bf::ai::BAPAAimAtObject3d::~BAPAAimAtObject3d(BAPAAimAtObject3d *this)

{
  *(undefined ***)this = &PTR_execute_009443a0;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  *(undefined ***)this = &PTR_execute_00944308;
  Aimer::~Aimer((Aimer *)(this + 0x108));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAAimAtObject3d *)0x0) {
    if (s_pool == 0x1c4) {
      if (DAT_00a96f6c == (BAPAAimAtObject3d *)0x0) {
        DAT_00a96f6c = this + -4;
        DAT_00a96f70 = DAT_00a96f6c;
      }
      else {
        *(BAPAAimAtObject3d **)DAT_00a96f70 = this + -4;
        DAT_00a96f70 = *(BAPAAimAtObject3d **)DAT_00a96f70;
      }
      *(int *)DAT_00a96f70 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


