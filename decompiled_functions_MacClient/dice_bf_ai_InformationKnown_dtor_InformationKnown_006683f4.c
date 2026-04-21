/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::~InformationKnown
 * Entry: 006683f4
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::~InformationKnown() */

void __thiscall dice::bf::ai::InformationKnown::~InformationKnown(InformationKnown *this)

{
  *(undefined ***)this = &PTR__InformationKnown_00943098;
  Information::~Information((Information *)this);
  if (this != (InformationKnown *)0x0) {
    if (s_pool == 0x98) {
      if (DAT_00a95bcc == (InformationKnown *)0x0) {
        DAT_00a95bcc = this + -4;
        DAT_00a95bd0 = DAT_00a95bcc;
      }
      else {
        *(InformationKnown **)DAT_00a95bd0 = this + -4;
        DAT_00a95bd0 = *(InformationKnown **)DAT_00a95bd0;
      }
      *(int *)DAT_00a95bd0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


