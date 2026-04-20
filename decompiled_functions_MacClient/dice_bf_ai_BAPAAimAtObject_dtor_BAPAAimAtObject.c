/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject::~BAPAAimAtObject
 * Entry: 006dda94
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
  return;
}


