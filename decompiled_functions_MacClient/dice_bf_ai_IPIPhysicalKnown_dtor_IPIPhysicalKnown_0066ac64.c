/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::~IPIPhysicalKnown
 * Entry: 0066ac64
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::~IPIPhysicalKnown() */

void __thiscall dice::bf::ai::IPIPhysicalKnown::~IPIPhysicalKnown(IPIPhysicalKnown *this)

{
  *(undefined ***)this = &PTR__IPIPhysicalKnown_00943230;
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIPhysicalKnown *)0x0) {
    if (s_pool == 0x20) {
      if (DAT_00a95f14 == (IPIPhysicalKnown *)0x0) {
        DAT_00a95f14 = this + -4;
        DAT_00a95f18 = DAT_00a95f14;
      }
      else {
        *(IPIPhysicalKnown **)DAT_00a95f18 = this + -4;
        DAT_00a95f18 = *(IPIPhysicalKnown **)DAT_00a95f18;
      }
      *(int *)DAT_00a95f18 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


