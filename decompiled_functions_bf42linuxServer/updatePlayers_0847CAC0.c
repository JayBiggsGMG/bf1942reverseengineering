// Original: updatePlayers
// Cleaned: updatePlayers
// Address: 0x0847CAC0


/* dice::bf::ai::AILODManager::updatePlayers() */

void __thiscall dice::bf::ai::AILODManager::updatePlayers(AILODManager *this)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  IPlayer *pIVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  IPlayer *pIVar8;
  IPlayer *pIVar9;
  int iVar10;
  IPlayer *pIVar11;
  IPlayer *pIVar12;
  
  pIVar4 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))
                     (ref2::world::playerManager,*(undefined4 *)(this + 0x2c));
  pIVar8 = pIVar4;
  if (pIVar4 == (IPlayer *)0x0) {
    puVar7 = (undefined4 *)
             (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    pIVar4 = (IPlayer *)*puVar7;
    if (*(IPlayer **)pIVar4 != pIVar4) {
      pIVar8 = *(IPlayer **)(*(IPlayer **)pIVar4 + 8);
      goto LAB_0847cae8;
    }
LAB_0847cb97:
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
  else {
LAB_0847cae8:
    iVar10 = 0;
    pIVar9 = pIVar8;
    if (pIVar8 != (IPlayer *)0x0) {
      do {
        pIVar11 = pIVar9;
        pIVar12 = pIVar4;
        cVar3 = updatePlayer(this,pIVar9);
        if (cVar3 != '\0') {
          iVar10 = iVar10 + 1;
        }
        iVar1 = *ref2::world::playerManager;
        uVar5 = (**(code **)(*(int *)pIVar9 + 0x48))(pIVar9,pIVar11,pIVar4,pIVar12);
        pIVar4 = (IPlayer *)(**(code **)(iVar1 + 0x1c))(ref2::world::playerManager,uVar5);
        if (pIVar8 == pIVar4) break;
        if (pIVar4 == (IPlayer *)0x0) goto LAB_0847cbe0;
        pIVar9 = pIVar4;
      } while (iVar10 < 3);
      if (pIVar4 != (IPlayer *)0x0) {
        uVar5 = (**(code **)(*(int *)pIVar4 + 0x48))(pIVar4);
        *(undefined4 *)(this + 0x2c) = uVar5;
        piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))
                                  (ref2::world::playerManager);
        piVar2 = *(int **)*piVar6;
        if (piVar2 == (int *)*piVar6) {
          return;
        }
        piVar2 = (int *)piVar2[2];
        iVar10 = (**(code **)(*piVar2 + 0x48))(piVar2);
        if (iVar10 != *(int *)(this + 0x2c)) {
          return;
        }
        updatePlayerMap(this);
        goto LAB_0847cb97;
      }
    }
LAB_0847cbe0:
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
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
  }
  return;
}

