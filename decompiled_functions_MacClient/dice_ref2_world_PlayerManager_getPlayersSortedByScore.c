/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getPlayersSortedByScore
 * Entry: 00032ab4
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getPlayersSortedByScore() */

PlayerManager * __thiscall
dice::ref2::world::PlayerManager::getPlayersSortedByScore(PlayerManager *this)

{
  PlayerManager *pPVar1;
  PlayerManager *pPVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  uint local_50;
  undefined1 auStack_4c [4];
  PlayerManager *local_48 [18];
  
  std::__list_imp<void_const*,std::allocator<void_const*>>::resize
            ((__list_imp<void_const*,std::allocator<void_const*>> *)(this + 0x18),0);
  while (*(int *)(this + 0xc) != *(int *)(this + 0x18)) {
    local_50 = 0;
    iVar8 = -999999;
    dVar11 = 999999.0;
    iVar10 = 999999;
    iVar9 = iVar8;
    for (pPVar1 = *(PlayerManager **)(this + 0x14); pPVar1 != this + 0x10;
        pPVar1 = *(PlayerManager **)(pPVar1 + 4)) {
      uVar7 = bf::getBFPlayer(*(IPlayer **)(pPVar1 + 8));
      pPVar2 = *(PlayerManager **)(this + 0x20);
      bVar6 = false;
      while( true ) {
        if (pPVar2 == this + 0x1c) break;
        if (*(uint *)(pPVar2 + 8) == uVar7) {
          bVar6 = true;
        }
        pPVar2 = *(PlayerManager **)(pPVar2 + 4);
      }
      if (!bVar6) {
        iVar3 = *(int *)(uVar7 + 0xd0);
        if (iVar8 < iVar3) {
          dVar11 = *(double *)(uVar7 + 0x180);
          iVar8 = iVar3;
          iVar9 = *(int *)(uVar7 + 0xb4);
          iVar10 = *(int *)(uVar7 + 0xb0);
          local_50 = uVar7;
        }
        else if (iVar8 == iVar3) {
          iVar4 = *(int *)(uVar7 + 0xb4);
          if (iVar9 < iVar4) {
            dVar11 = *(double *)(uVar7 + 0x180);
            iVar8 = iVar3;
            iVar9 = iVar4;
            iVar10 = *(int *)(uVar7 + 0xb0);
            local_50 = uVar7;
          }
          else if (iVar9 == iVar4) {
            iVar5 = *(int *)(uVar7 + 0xb0);
            if (iVar5 < iVar10) {
              dVar11 = *(double *)(uVar7 + 0x180);
              iVar8 = iVar3;
              iVar9 = iVar4;
              iVar10 = iVar5;
              local_50 = uVar7;
            }
            else if ((iVar10 == iVar5) && (dVar11 < *(double *)(uVar7 + 0x180))) {
              dVar11 = *(double *)(uVar7 + 0x180);
              iVar8 = iVar3;
              iVar9 = iVar4;
              iVar10 = iVar5;
              local_50 = uVar7;
            }
          }
        }
      }
    }
    if (local_50 == 0) break;
    local_48[0] = this + 0x1c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_4c,this + 0x18,local_48,&local_50);
  }
  return this + 0x18;
}


