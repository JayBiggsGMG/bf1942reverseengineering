/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getAllObjectsNonPred
 * Entry: 0019dfa8
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getAllObjectsNonPred(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getAllObjectsNonPred(BinTreeCuller *this,Node *param_1)

{
  uint local_20;
  
  if (*(Node **)param_1 == (Node *)0x0) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (*(undefined4 *)(this + 0x224),(longlong)(int)param_1 + 0x1c,local_20);
  }
  else {
    getAllObjectsNonPred(this,*(Node **)param_1);
    getAllObjectsNonPred(this,*(Node **)(param_1 + 4));
  }
  return;
}


