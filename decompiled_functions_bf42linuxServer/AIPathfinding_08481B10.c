// Original: ~AIPathfinding
// Cleaned: AIPathfinding
// Address: 0x08481B10


/* dice::bf::ai::AIPathfinding::~AIPathfinding() */

void __thiscall dice::bf::ai::AIPathfinding::~AIPathfinding(AIPathfinding *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__AIPathfinding_086fcb08;
  *(undefined ***)(this + 4) = &PTR__AIPathfinding_086fcca0;
  clearMaps(this);
  for (iVar1 = *(int *)(this + 0x3c); iVar1 != *(int *)(this + 0x40); iVar1 = iVar1 + 8) {
  }
  std::__simple_alloc<std::pair<dice::bf::ai::AStar*,bool>,std::__default_alloc_template<true,0>>::
  deallocate(*(pair **)(this + 0x3c),*(int *)(this + 0x44) - (int)*(pair **)(this + 0x3c) >> 3);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x38));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x38),0xc);
  std::
  __simple_alloc<dice::bf::ai::AIPathfinding::VehicleInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(VehicleInfo ***)(this + 0x20),
             *(int *)(this + 0x28) - (int)*(VehicleInfo ***)(this + 0x20) >> 2);
  std::
  __simple_alloc<dice::bf::ai::AIPathfinding::VehicleMapInfo*,std::__default_alloc_template<true,0>>
  ::deallocate(*(VehicleMapInfo ***)(this + 0x14),
               *(int *)(this + 0x1c) - (int)*(VehicleMapInfo ***)(this + 0x14) >> 2);
  std::
  __simple_alloc<dice::bf::ai::AIPathfinding::LocalMapInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(LocalMapInfo ***)(this + 8),
             *(int *)(this + 0x10) - (int)*(LocalMapInfo ***)(this + 8) >> 2);
  IAIPathfindingSetup::~IAIPathfindingSetup((IAIPathfindingSetup *)(this + 4));
  IAIPathfinding::~IAIPathfinding((IAIPathfinding *)this);
  operator_delete(this);
  return;
}

