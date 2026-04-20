/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable
 * Entry: 008e01c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable(BAPVariable<dice::ref2::Vec3> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_009725b0;
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  if (this != (BAPVariable<dice::ref2::Vec3> *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_0097c028 == (BAPVariable<dice::ref2::Vec3> *)0x0) {
        DAT_0097c028 = this + -4;
        DAT_0097c02c = DAT_0097c028;
      }
      else {
        *(BAPVariable<dice::ref2::Vec3> **)DAT_0097c02c = this + -4;
        DAT_0097c02c = *(BAPVariable<dice::ref2::Vec3> **)DAT_0097c02c;
      }
      *(int *)DAT_0097c02c = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


