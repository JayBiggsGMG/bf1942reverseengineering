// Original: BAPOpAdd
// Cleaned: BAPOpAdd
// Address: 0x085B7620


/* dice::bf::ai::BAPOpAdd<int>::BAPOpAdd(dice::bf::ai::BAPVariable<int>*,
   dice::bf::ai::BAPVariable<int>*, dice::bf::ai::BAPVariable<int>*) */

void __thiscall
dice::bf::ai::BAPOpAdd<int>::BAPOpAdd
          (BAPOpAdd<int> *this,BAPVariable *param_1,BAPVariable *param_2,BAPVariable *param_3)

{
  *(BAPVariable **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__BAPOpAdd_0870df48;
  *(BAPVariable **)(this + 8) = param_2;
  *(BAPVariable **)(this + 0xc) = param_3;
  return;
}

