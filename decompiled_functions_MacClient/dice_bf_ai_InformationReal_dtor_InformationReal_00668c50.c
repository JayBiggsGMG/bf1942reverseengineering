/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::~InformationReal
 * Entry: 00668c50
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::~InformationReal() */

void __thiscall dice::bf::ai::InformationReal::~InformationReal(InformationReal *this)

{
  *(undefined ***)this = &PTR__InformationReal_009430d4;
  Information::~Information((Information *)this);
  if (this != (InformationReal *)0x0) {
    if (s_pool == 0x3c) {
      if (DAT_00a95c14 == (InformationReal *)0x0) {
        DAT_00a95c14 = this + -4;
        DAT_00a95c18 = DAT_00a95c14;
      }
      else {
        *(InformationReal **)DAT_00a95c18 = this + -4;
        DAT_00a95c18 = *(InformationReal **)DAT_00a95c18;
      }
      *(int *)DAT_00a95c18 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


