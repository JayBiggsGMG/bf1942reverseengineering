/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject::~BAPAAimAtObject
 * Entry: 006ddb54
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject::~BAPAAimAtObject() */

void __thiscall dice::bf::ai::BAPAAimAtObject::~BAPAAimAtObject(BAPAAimAtObject *this)

{
  *(undefined ***)this = &PTR_execute_00944358;
  if (*(int **)(this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x90) + 0xc))();
  }
  *(undefined ***)this = &PTR_execute_009442c0;
  Aimer::~Aimer((Aimer *)(this + 0x94));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAAimAtObject *)0x0) {
    if (s_pool == 0x198) {
      if (DAT_00a96f24 == (BAPAAimAtObject *)0x0) {
        DAT_00a96f24 = this + -4;
        DAT_00a96f28 = DAT_00a96f24;
      }
      else {
        *(BAPAAimAtObject **)DAT_00a96f28 = this + -4;
        DAT_00a96f28 = *(BAPAAimAtObject **)DAT_00a96f28;
      }
      *(int *)DAT_00a96f28 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


