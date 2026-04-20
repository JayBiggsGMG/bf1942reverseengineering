/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::~AIObjectArmament
 * Entry: 00657774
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
  return;
}


