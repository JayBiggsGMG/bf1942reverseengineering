/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>,(__bool8)1>::back
 * Entry: 008d5b50
 * Naming: semantic
 */


/* std::__vec_constructor<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>,
   (__bool8)1>::back() */

longlong __thiscall
std::
__vec_constructor<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>,(__bool8)1>::
back(__vec_constructor<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>,(__bool8)1>
     *this)

{
  return (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) - 1 & 0x3fffffff) * 4;
}


