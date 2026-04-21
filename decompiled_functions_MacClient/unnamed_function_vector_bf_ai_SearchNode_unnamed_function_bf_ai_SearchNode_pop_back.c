/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::pop_back
 * Entry: 008d5b40
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> >::pop_back() */

void __thiscall
std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::pop_back
          (vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}


