/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::~IPIMobileReal
 * Entry: 0066a778
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::~IPIMobileReal() */

void __thiscall dice::bf::ai::IPIMobileReal::~IPIMobileReal(IPIMobileReal *this)

{
  *(undefined ***)this = &PTR__IPIMobileReal_009431f0;
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIMobileReal *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a95eac == (IPIMobileReal *)0x0) {
        DAT_00a95eac = this + -4;
        DAT_00a95eb0 = DAT_00a95eac;
      }
      else {
        *(IPIMobileReal **)DAT_00a95eb0 = this + -4;
        DAT_00a95eb0 = *(IPIMobileReal **)DAT_00a95eb0;
      }
      *(int *)DAT_00a95eb0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


