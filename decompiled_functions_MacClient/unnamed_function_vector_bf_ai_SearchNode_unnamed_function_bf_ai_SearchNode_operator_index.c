/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::operator[]
 * Entry: 008d56bc
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::operator[](unsigned long) */

longlong __thiscall
std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::operator[]
          (vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this,
          ulong param_1)

{
  return (ulonglong)*(uint *)this + ((ulonglong)param_1 & 0x3fffffff) * 4;
}


