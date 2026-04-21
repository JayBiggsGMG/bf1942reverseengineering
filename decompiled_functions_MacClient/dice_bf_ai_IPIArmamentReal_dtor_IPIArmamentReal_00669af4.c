/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::~IPIArmamentReal
 * Entry: 00669af4
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::~IPIArmamentReal() */

void __thiscall dice::bf::ai::IPIArmamentReal::~IPIArmamentReal(IPIArmamentReal *this)

{
  *(undefined ***)this = &PTR__IPIArmamentReal_00943150;
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIArmamentReal *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a95d04 == (IPIArmamentReal *)0x0) {
        DAT_00a95d04 = this + -4;
        DAT_00a95d08 = DAT_00a95d04;
      }
      else {
        *(IPIArmamentReal **)DAT_00a95d08 = this + -4;
        DAT_00a95d08 = *(IPIArmamentReal **)DAT_00a95d08;
      }
      *(int *)DAT_00a95d08 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


