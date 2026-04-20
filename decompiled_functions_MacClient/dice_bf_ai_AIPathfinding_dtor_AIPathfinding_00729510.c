/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::~AIPathfinding
 * Entry: 00729510
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::~AIPathfinding() */

void __thiscall dice::bf::ai::AIPathfinding::~AIPathfinding(AIPathfinding *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  AIPathfinding *local_18 [6];
  
  *(undefined ***)this = &PTR__AIPathfinding_00945bf0;
  *(undefined ***)(this + 4) = &PTR__AIPathfinding_00945d88;
  (**(code **)(*(int *)this + 0xe8))();
  std::__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>>::
  ~__vec_deleter((__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>> *)
                 (this + 0x44));
  local_18[0] = this + 0x3c;
  local_1c = *(undefined4 *)(this + 0x40);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_20,(longlong)(int)this + 0x38,&local_1c,local_18);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  IAIPathfindingSetup::~IAIPathfindingSetup((IAIPathfindingSetup *)(this + 4));
  IAIPathfinding::~IAIPathfinding((IAIPathfinding *)this);
  operator_delete(this);
  return;
}


