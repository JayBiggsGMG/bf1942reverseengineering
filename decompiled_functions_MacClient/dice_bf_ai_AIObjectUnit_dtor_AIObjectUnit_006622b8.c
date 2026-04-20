/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::~AIObjectUnit
 * Entry: 006622b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::~AIObjectUnit() */

void __thiscall dice::bf::ai::AIObjectUnit::~AIObjectUnit(AIObjectUnit *this)

{
  *(undefined ***)this = &PTR__AIObjectUnit_00942ee8;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  if (this != (AIObjectUnit *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a958bc == (AIObjectUnit *)0x0) {
        DAT_00a958bc = this + -4;
        DAT_00a958c0 = DAT_00a958bc;
      }
      else {
        *(AIObjectUnit **)DAT_00a958c0 = this + -4;
        DAT_00a958c0 = *(AIObjectUnit **)DAT_00a958c0;
      }
      *(int *)DAT_00a958c0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


