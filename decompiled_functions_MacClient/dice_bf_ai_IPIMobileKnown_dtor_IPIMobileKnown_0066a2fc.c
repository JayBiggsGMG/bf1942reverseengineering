/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::~IPIMobileKnown
 * Entry: 0066a2fc
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::~IPIMobileKnown() */

void __thiscall dice::bf::ai::IPIMobileKnown::~IPIMobileKnown(IPIMobileKnown *this)

{
  *(undefined ***)this = &PTR__IPIMobileKnown_009431b0;
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIMobileKnown *)0x0) {
    if (s_pool == 0x3c) {
      if (DAT_00a95e64 == (IPIMobileKnown *)0x0) {
        DAT_00a95e64 = this + -4;
        DAT_00a95e68 = DAT_00a95e64;
      }
      else {
        *(IPIMobileKnown **)DAT_00a95e68 = this + -4;
        DAT_00a95e68 = *(IPIMobileKnown **)DAT_00a95e68;
      }
      *(int *)DAT_00a95e68 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


