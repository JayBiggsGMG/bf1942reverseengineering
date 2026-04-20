// Original: updateAllPlayers
// Cleaned: updateAllPlayers
// Address: 0x0847C9C0


/* dice::bf::ai::AILODManager::updateAllPlayers() */

void __thiscall dice::bf::ai::AILODManager::updateAllPlayers(AILODManager *this)

{
  int *piVar1;
  int *piVar2;
  
  if (this[0x28] != (AILODManager)0x0) {
    piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    if (*(int *)(this + 0x14) != 0) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                 (this + 0x10),*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
      *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
      *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
      *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
      *(undefined4 *)(this + 0x14) = 0;
    }
    piVar2 = *(int **)*piVar1;
    if (piVar2 != (int *)*piVar1) {
      do {
        updatePlayer(this,(IPlayer *)piVar2[2]);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*piVar1);
    }
    updatePlayerMap(this);
    if (*(int *)(this + 0x14) != 0) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                 (this + 0x10),*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
      *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
      *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
      *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
      *(undefined4 *)(this + 0x14) = 0;
    }
  }
  return;
}

