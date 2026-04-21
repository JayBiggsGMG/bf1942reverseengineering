/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::~AIObjectArmament
 * Entry: 006577dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::~AIObjectArmament() */

void __thiscall dice::bf::ai::AIObjectArmament::~AIObjectArmament(AIObjectArmament *this)

{
  *(undefined ***)this = &PTR__AIObjectArmament_0094296c;
  std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
  ~__tree_deleter((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(this + 0x1c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  if (this != (AIObjectArmament *)0x0) {
    if (s_pool == 0x28) {
      if (DAT_00a9546c == (AIObjectArmament *)0x0) {
        DAT_00a9546c = this + -4;
        DAT_00a95470 = DAT_00a9546c;
      }
      else {
        *(AIObjectArmament **)DAT_00a95470 = this + -4;
        DAT_00a95470 = *(AIObjectArmament **)DAT_00a95470;
      }
      *(int *)DAT_00a95470 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


