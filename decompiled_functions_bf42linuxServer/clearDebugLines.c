// Original: clearDebugLines
// Cleaned: clearDebugLines
// Address: 0x08160530


/* dice::bf::GameServer::clearDebugLines() */

void __thiscall dice::bf::GameServer::clearDebugLines(GameServer *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_154 [78];
  Pos3 local_1c [16];
  
  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x488),0,local_1c);
  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x48c),0,local_1c);
  local_154[1] = 0;
  std::list<unsigned_int,std::allocator<unsigned_int>>::resize
            ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x490),0,
             (uint *)(local_154 + 1));
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0xb0))(ref2::world::objectManager);
  local_154[0] = *(int *)(*piVar2 + 8);
  if (local_154[0] != *piVar2) {
    do {
      if ((*(int *)(local_154[0] + 0x14) != 0) &&
         (piVar1 = *(int **)(*(int *)(local_154[0] + 0x14) + 0x4c), piVar1 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1);
        if (iVar3 == ref2::world::CID_SupplyDepotTemplate) {
          ref2::world::SupplyDepot::debugInfo(*(SupplyDepot **)(local_154[0] + 0x14));
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_154);
    } while (local_154[0] != *piVar2);
  }
  return;
}

