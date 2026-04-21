/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper
 * Entry: 006f2934
 * Naming: semantic
 */


/* dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper() */

void __thiscall dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper(BAPInfoWrapper *this)

{
  *(undefined ***)this = &PTR_execute_00944e20;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPInfoWrapper *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a98344 == (BAPInfoWrapper *)0x0) {
        DAT_00a98344 = this + -4;
        DAT_00a98348 = DAT_00a98344;
      }
      else {
        *(BAPInfoWrapper **)DAT_00a98348 = this + -4;
        DAT_00a98348 = *(BAPInfoWrapper **)DAT_00a98348;
      }
      *(int *)DAT_00a98348 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


