// Original: getPlayersSortedByScore
// Cleaned: getPlayersSortedByScore
// Address: 0x08267E20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PlayerManager::getPlayersSortedByScore() */

list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> * __thiscall
dice::ref2::world::PlayerManager::getPlayersSortedByScore(PlayerManager *this)

{
  list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *this_00;
  IPlayer *pIVar1;
  double dVar2;
  bool bVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  IPlayer *pIVar7;
  int iVar8;
  IPlayer **ppIVar9;
  uint uVar10;
  IPlayer *local_184;
  int local_180;
  int local_17c;
  IPlayer *local_174;
  IPlayer *local_170 [73];
  IPlayer *local_4c;
  IPlayer **local_3c;
  int *local_2c;
  
  local_170[0] = (IPlayer *)0x0;
  this_00 = (list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
            (this + 0x10);
  ppIVar9 = local_170;
  std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::resize
            (this_00,0,ppIVar9);
  do {
    uVar10 = (uint)ppIVar9 & 0xffff0000;
    iVar5 = std::
            __distance<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
                      (**(undefined4 **)(this + 0xc),*(undefined4 **)(this + 0xc),uVar10);
    iVar6 = std::
            __distance<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
                      (**(undefined4 **)(this + 0x10),*(undefined4 **)(this + 0x10),
                       uVar10 & 0xffff0000);
    if (iVar5 == iVar6) {
      return this_00;
    }
    local_17c = -999999;
    local_180 = 999999;
    local_184 = (IPlayer *)0x0;
    iVar5 = -999999;
    local_2c = (int *)**(int **)(this + 0xc);
    local_3c = *(IPlayer ***)(this + 0xc);
    dVar2 = _DAT_08685ca0;
    if ((IPlayer **)local_2c != local_3c) {
      do {
        bVar3 = false;
        pIVar7 = (IPlayer *)bf::getBFPlayer((IPlayer *)local_2c[2]);
        local_4c = *(IPlayer **)(this + 0x10);
        for (pIVar1 = (IPlayer *)**(undefined4 **)(this + 0x10); pIVar1 != local_4c;
            pIVar1 = *(IPlayer **)pIVar1) {
          if (*(IPlayer **)(pIVar1 + 8) == pIVar7) {
            bVar3 = true;
          }
        }
        if (!bVar3) {
          iVar6 = *(int *)(pIVar7 + 0xc0);
          if (iVar5 < iVar6) {
            iVar8 = *(int *)(pIVar7 + 0xa4);
            iVar5 = iVar6;
LAB_08267f94:
            iVar6 = *(int *)(pIVar7 + 0xa0);
            local_17c = iVar8;
LAB_08267fa0:
            local_180 = iVar6;
            dVar4 = *(double *)(pIVar7 + 0x168);
          }
          else {
            if (iVar6 != iVar5) goto LAB_08267fb2;
            iVar8 = *(int *)(pIVar7 + 0xa4);
            if (local_17c < iVar8) goto LAB_08267f94;
            if (iVar8 != local_17c) goto LAB_08267fb2;
            iVar6 = *(int *)(pIVar7 + 0xa0);
            if (iVar6 < local_180) goto LAB_08267fa0;
            if ((iVar6 != local_180) ||
               (dVar4 = *(double *)(pIVar7 + 0x168), *(double *)(pIVar7 + 0x168) <= dVar2))
            goto LAB_08267fb2;
          }
          dVar2 = dVar4;
          local_184 = pIVar7;
        }
LAB_08267fb2:
        local_2c = (int *)*local_2c;
        local_3c = *(IPlayer ***)(this + 0xc);
      } while ((IPlayer **)local_2c != local_3c);
    }
    if (local_184 == (IPlayer *)0x0) {
      return this_00;
    }
    local_174 = local_184;
    ppIVar9 = *(IPlayer ***)(this + 0x10);
    local_3c = ppIVar9;
    local_4c = (IPlayer *)
               std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::
               _M_create_node(this_00,&local_174);
    *(IPlayer ***)local_4c = local_3c;
    *(IPlayer **)(local_4c + 4) = local_3c[1];
    *(IPlayer **)local_3c[1] = local_4c;
    local_3c[1] = local_4c;
  } while( true );
}

