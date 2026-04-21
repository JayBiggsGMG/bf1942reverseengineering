/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<__bool8>::~BAPVariable
 * Entry: 008e00ec
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<__bool8>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<__bool8>::~BAPVariable(BAPVariable<__bool8> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_009725c0;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  if (this != (BAPVariable<__bool8> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097c00c == (BAPVariable<__bool8> *)0x0) {
        DAT_0097c00c = this + -4;
        DAT_0097c010 = DAT_0097c00c;
      }
      else {
        *(BAPVariable<__bool8> **)DAT_0097c010 = this + -4;
        DAT_0097c010 = *(BAPVariable<__bool8> **)DAT_0097c010;
      }
      *(int *)DAT_0097c010 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


