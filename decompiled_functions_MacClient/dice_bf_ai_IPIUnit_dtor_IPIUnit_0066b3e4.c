/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::~IPIUnit
 * Entry: 0066b3e4
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::~IPIUnit() */

void __thiscall dice::bf::ai::IPIUnit::~IPIUnit(IPIUnit *this)

{
  *(undefined ***)this = &PTR__IPIUnit_009432e8;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0xc));
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIUnit *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a95fa4 == (IPIUnit *)0x0) {
        DAT_00a95fa4 = this + -4;
        DAT_00a95fa8 = DAT_00a95fa4;
      }
      else {
        *(IPIUnit **)DAT_00a95fa8 = this + -4;
        DAT_00a95fa8 = *(IPIUnit **)DAT_00a95fa8;
      }
      *(int *)DAT_00a95fa8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


