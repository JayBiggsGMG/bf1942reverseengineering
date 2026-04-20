// Original: evaluate
// Cleaned: evaluate
// Address: 0x085B7820


/* dice::bf::ai::BAPOpAdd<int>::evaluate() */

void __thiscall dice::bf::ai::BAPOpAdd<int>::evaluate(BAPOpAdd<int> *this)

{
  *(int *)(*(int *)(this + 4) + 8) =
       *(int *)(*(int *)(this + 0xc) + 8) + *(int *)(*(int *)(this + 8) + 8);
  return;
}

