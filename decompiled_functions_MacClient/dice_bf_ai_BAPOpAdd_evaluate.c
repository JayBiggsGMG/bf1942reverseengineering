/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPOpAdd<int>::evaluate
 * Entry: 008e094c
 * Naming: semantic
 */


/* dice::bf::ai::BAPOpAdd<int>::evaluate() */

void __thiscall dice::bf::ai::BAPOpAdd<int>::evaluate(BAPOpAdd<int> *this)

{
  *(int *)(*(int *)(this + 4) + 8) =
       *(int *)(*(int *)(this + 8) + 8) + *(int *)(*(int *)(this + 0xc) + 8);
  return;
}


