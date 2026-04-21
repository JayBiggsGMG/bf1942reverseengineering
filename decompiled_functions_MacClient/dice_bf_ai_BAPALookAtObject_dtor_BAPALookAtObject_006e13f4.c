/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAtObject::~BAPALookAtObject
 * Entry: 006e13f4
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAtObject::~BAPALookAtObject() */

void __thiscall dice::bf::ai::BAPALookAtObject::~BAPALookAtObject(BAPALookAtObject *this)

{
  *(undefined ***)this = &PTR_execute_00944520;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPALook::~BAPALook((BAPALook *)this);
  if (this != (BAPALookAtObject *)0x0) {
    if (s_pool == 0x38) {
      if (DAT_00a9713c == (BAPALookAtObject *)0x0) {
        DAT_00a9713c = this + -4;
        DAT_00a97140 = DAT_00a9713c;
      }
      else {
        *(BAPALookAtObject **)DAT_00a97140 = this + -4;
        DAT_00a97140 = *(BAPALookAtObject **)DAT_00a97140;
      }
      *(int *)DAT_00a97140 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


