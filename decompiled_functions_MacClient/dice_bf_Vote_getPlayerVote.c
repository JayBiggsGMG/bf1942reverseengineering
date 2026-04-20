/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::getPlayerVote
 * Entry: 004036bc
 * Naming: semantic
 */


/* dice::bf::Vote::getPlayerVote(int) */

ulonglong __thiscall dice::bf::Vote::getPlayerVote(Vote *this,int param_1)

{
  ulonglong uVar1;
  pair *ppVar2;
  int iStack0000001c;
  Vote *local_20 [8];
  
  if (*this == (Vote)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    iStack0000001c = param_1;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::find<int>((int *)local_20);
    if (local_20[0] == this + 0x18) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      ppVar2 = std::
               __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               ::find_or_insert<int,unsigned_long>
                         ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                           *)(this + 0x14),&stack0x0000001c);
      uVar1 = (ulonglong)*(uint *)(ppVar2 + 4);
    }
  }
  return uVar1;
}


