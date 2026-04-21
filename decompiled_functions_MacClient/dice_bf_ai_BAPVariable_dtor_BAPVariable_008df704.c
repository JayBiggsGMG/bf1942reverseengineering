/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<int>::~BAPVariable
 * Entry: 008df704
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<int>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<int>::~BAPVariable(BAPVariable<int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972578;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  if (this != (BAPVariable<int> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097bf6c == (BAPVariable<int> *)0x0) {
        DAT_0097bf6c = this + -4;
        DAT_0097bf70 = DAT_0097bf6c;
      }
      else {
        *(BAPVariable<int> **)DAT_0097bf70 = this + -4;
        DAT_0097bf70 = *(BAPVariable<int> **)DAT_0097bf70;
      }
      *(int *)DAT_0097bf70 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


