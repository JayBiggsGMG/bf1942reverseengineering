/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::push_back
 * Entry: 008d56cc
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::push_back(dice::bf::ai::SearchNode* const&) */

void __thiscall
std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::push_back
          (vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this,
          SearchNode **param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_10);
  return;
}


