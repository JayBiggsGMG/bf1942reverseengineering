/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<unsigned_int>::~BAPVariable
 * Entry: 008df7dc
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<unsigned int>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<unsigned_int>::~BAPVariable(BAPVariable<unsigned_int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972530;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  if (this != (BAPVariable<unsigned_int> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097bf88 == (BAPVariable<unsigned_int> *)0x0) {
        DAT_0097bf88 = this + -4;
        DAT_0097bf8c = DAT_0097bf88;
      }
      else {
        *(BAPVariable<unsigned_int> **)DAT_0097bf8c = this + -4;
        DAT_0097bf8c = *(BAPVariable<unsigned_int> **)DAT_0097bf8c;
      }
      *(int *)DAT_0097bf8c = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


