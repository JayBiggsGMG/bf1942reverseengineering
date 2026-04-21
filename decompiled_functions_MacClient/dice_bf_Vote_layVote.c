/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::layVote
 * Entry: 0040363c
 * Naming: semantic
 */


/* dice::bf::Vote::layVote(int, int, int) */

undefined8 __thiscall dice::bf::Vote::layVote(Vote *this,int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  pair apStack_18 [24];
  
  if (*this == (Vote)0x0) {
    uVar1 = 0;
  }
  else if ((*(int *)(this + 0xc) < param_3) || (param_3 < *(int *)(this + 8))) {
    uVar1 = 0;
  }
  else {
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_18);
    this[0x2c] = (Vote)0x0;
    uVar1 = 1;
  }
  return uVar1;
}


