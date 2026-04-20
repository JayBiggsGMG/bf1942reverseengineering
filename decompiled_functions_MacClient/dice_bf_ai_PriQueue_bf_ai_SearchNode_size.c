/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::size
 * Entry: 008d5b34
 * Naming: semantic
 */


/* dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::size() const */

longlong __thiscall
dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::size(PriQueue<dice::bf::ai::SearchNode> *this)

{
  return (ulonglong)*(uint *)(this + 4) - 1;
}


