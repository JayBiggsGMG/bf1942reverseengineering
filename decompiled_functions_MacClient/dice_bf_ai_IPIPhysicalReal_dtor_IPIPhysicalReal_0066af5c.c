/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::~IPIPhysicalReal
 * Entry: 0066af5c
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::~IPIPhysicalReal() */

void __thiscall dice::bf::ai::IPIPhysicalReal::~IPIPhysicalReal(IPIPhysicalReal *this)

{
  *(undefined ***)this = &PTR__IPIPhysicalReal_0094328c;
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIPhysicalReal *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a95f5c == (IPIPhysicalReal *)0x0) {
        DAT_00a95f5c = this + -4;
        DAT_00a95f60 = DAT_00a95f5c;
      }
      else {
        *(IPIPhysicalReal **)DAT_00a95f60 = this + -4;
        DAT_00a95f60 = *(IPIPhysicalReal **)DAT_00a95f60;
      }
      *(int *)DAT_00a95f60 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


