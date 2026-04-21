/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::performSearch
 * Entry: 00649ea0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0064a2bc) */
/* WARNING: Removing unreachable block (ram,0x0064a390) */
/* WARNING: Removing unreachable block (ram,0x0064a2cc) */
/* WARNING: Removing unreachable block (ram,0x0064a2e4) */
/* WARNING: Removing unreachable block (ram,0x0064a314) */
/* WARNING: Removing unreachable block (ram,0x0064a318) */
/* WARNING: Removing unreachable block (ram,0x0064a338) */
/* dice::bf::ai::AStar::performSearch(dice::bf::ai::AStarType*, __bool8, __bool8&, double const&) */

undefined8 __thiscall
dice::bf::ai::AStar::performSearch
          (AStar *this,int *param_1,char param_3,byte *param_4,double *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar6;
  int iVar7;
  AStar *pAVar8;
  SearchNode *pSVar9;
  char cVar12;
  int iVar10;
  SearchNode *this_00;
  ulonglong uVar4;
  undefined4 *puVar11;
  char cVar13;
  undefined8 uVar5;
  char unaff_r28;
  double dVar14;
  double dVar15;
  char local_60;
  char local_5f [7];
  longlong local_58;
  
  piVar3 = IAITimer::instance;
  cVar12 = '\0';
  *param_4 = 0;
  dVar14 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
  dVar14 = *param_5 + dVar14;
  if (param_3 == '\0') {
    uVar6 = (**(code **)(*param_1 + 8))(param_1);
    *(undefined4 *)(this + 0x878) = uVar6;
    restoreLists(this);
    this[0x6c] = (AStar)0x1;
    *(undefined4 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x74) = 0;
    iVar7 = getNewNode(this);
    *(int *)(this + 0x60) = iVar7;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    (**(code **)(**(int **)(this + 0x878) + 0x20))
              (*(int **)(this + 0x878),*(undefined4 *)(this + 0x60));
    *(undefined4 *)(*(int *)(this + 0x60) + 0x18) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x10) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x2c) = 0;
    iVar7 = getNewNode(this);
    *(int *)(this + 0x5c) = iVar7;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    (**(code **)(**(int **)(this + 0x878) + 0x1c))
              (*(int **)(this + 0x878),*(undefined4 *)(this + 0x5c));
    *(undefined4 *)(*(int *)(this + 0x5c) + 0x18) = 0;
    uVar6 = (**(code **)(**(int **)(this + 0x878) + 0xc))
                      (*(int **)(this + 0x878),*(undefined4 *)(this + 0x5c));
    *(undefined4 *)(*(int *)(this + 0x5c) + 0x10) = uVar6;
    iVar7 = *(int *)(this + 0x5c);
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x10);
    *(undefined4 *)(*(int *)(this + 0x5c) + 0x2c) = 0;
    iVar7 = *(int *)(*(int *)(this + 0x878) + 0x14);
    *(int *)(this + 100) = iVar7;
    if (*(int *)(this + 0x54) < iVar7) {
      *(int *)(this + 100) = *(int *)(this + 0x54);
    }
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(*(int *)(this + 0x878) + 0x10);
    pAVar8 = this;
    for (iVar7 = 0; iVar7 < *(int *)(this + 0x68); iVar7 = iVar7 + 1) {
      *(undefined4 *)(pAVar8 + 0x78) = 0;
      pAVar8 = pAVar8 + 4;
    }
    pushOnOpenList(this,*(SearchNode **)(this + 0x5c));
  }
  pSVar9 = *(SearchNode **)(this + 0x5c);
  while( true ) {
    dVar15 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
    *param_4 = dVar15 < dVar14;
    if (((dVar15 >= dVar14) || (*(uint *)(this + 4) < 2)) ||
       (uVar2 = *(uint *)(this + 100), *(int *)(this + 100) = (int)((ulonglong)uVar2 - 1),
       (longlong)((ulonglong)uVar2 - 1) < 1)) break;
    pSVar9 = (SearchNode *)topFromOpenList(this);
    popFromOpenList(this);
    cVar12 = (**(code **)(**(int **)(this + 0x878) + 0x14))(*(int **)(this + 0x878),pSVar9);
    if (cVar12 != '\0') break;
    unaff_r28 = '\0';
    pAVar8 = this;
    for (iVar7 = 0; (unaff_r28 == '\0' && (iVar7 < *(int *)(this + 0x68))); iVar7 = iVar7 + 1) {
      if (*(int *)(pAVar8 + 0x78) == 0) {
        iVar10 = getNewNode(this);
        *(int *)(pAVar8 + 0x78) = iVar10;
        if (iVar10 == 0) {
          unaff_r28 = '\x01';
        }
      }
      pAVar8 = pAVar8 + 4;
    }
    if (unaff_r28 != '\0') break;
    uVar6 = (**(code **)(**(int **)(this + 0x878) + 0x10))
                      (*(int **)(this + 0x878),pSVar9,this + 0x78,this + 0x478);
    *(undefined4 *)(this + 0x68) = uVar6;
    pAVar8 = this;
    for (iVar7 = 0; iVar7 < *(int *)(this + 0x68); iVar7 = iVar7 + 1) {
      iVar10 = (int)*(float *)(pAVar8 + 0x478);
      local_58 = (longlong)iVar10;
      this_00 = (SearchNode *)getNode(this,*(undefined4 *)(pAVar8 + 0x78),&local_60,local_5f);
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + iVar10;
      *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
      iVar10 = *(int *)(pSVar9 + 0x18) + iVar10;
      if (((local_60 == '\0') && (local_5f[0] == '\0')) || (iVar10 <= *(int *)(this_00 + 0x18))) {
        *(SearchNode **)(this_00 + 0x2c) = pSVar9;
        *(SearchNode **)(pSVar9 + 0x30) = this_00;
        *(int *)(this_00 + 0x18) = iVar10;
        iVar1 = *(int *)(*(int *)(pAVar8 + 0x78) + 0x10);
        *(int *)(this_00 + 0x10) = iVar1;
        *(int *)(this_00 + 0x1c) = iVar10 + iVar1;
        *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(*(int *)(pAVar8 + 0x78) + 0xc);
        if ((local_60 == '\0') && (local_5f[0] == '\0')) {
          *(undefined4 *)(pAVar8 + 0x78) = 0;
        }
        if (local_5f[0] != '\0') {
          popFromClosedList(this,this_00);
        }
        if (local_60 == '\0') {
          pushOnOpenList(this,this_00);
        }
        else if (local_5f[0] == '\0') {
          for (uVar4 = SearchNode::getPriQueueId(this_00); (uVar4 & 0xffffffff) != 1;
              uVar4 = (uVar4 << 0x20) >> 0x21) {
            uVar2 = (uint)uVar4;
            puVar11 = (undefined4 *)
                      std::
                      vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
                      operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                                  *)this,uVar2 >> 1);
            cVar13 = SearchNode::operator<(this_00,(SearchNode *)*puVar11);
            if (cVar13 == '\0') break;
            puVar11 = (undefined4 *)
                      std::
                      vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
                      operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                                  *)this,uVar2 >> 1);
            uVar6 = *puVar11;
            puVar11 = (undefined4 *)
                      std::
                      vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
                      operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                                  *)this,uVar2);
            *puVar11 = uVar6;
            puVar11 = (undefined4 *)
                      std::
                      vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
                      operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                                  *)this,uVar2);
            SearchNode::setPriQueueId((SearchNode *)*puVar11,uVar2);
            puVar11 = (undefined4 *)
                      std::
                      vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
                      operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                                  *)this,uVar2 >> 1);
            *puVar11 = this_00;
            SearchNode::setPriQueueId(this_00,uVar2 >> 1);
          }
        }
      }
      pAVar8 = pAVar8 + 4;
    }
    pushOnClosedList(this,pSVar9);
  }
  *param_4 = (byte)((ulonglong)(LZCOUNT((uint)*param_4) << 0x20) >> 0x25);
  *(SearchNode **)(this + 0x58) = pSVar9;
  if (*param_4 == 0) {
    if (*(int **)(this + 0x878) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x878) + 4))();
    }
    *(undefined4 *)(this + 0x878) = 0;
    (**(code **)(*IAIPathfinding::instance + 0xd0))();
    if (cVar12 == '\0') {
      if (*(int *)(this + 0x28) == *(int *)(this + 0x54)) {
        (**(code **)(*IAIPathfinding::instance + 0xd0))();
      }
      if (*(int *)(this + 100) == 0) {
        (**(code **)(*IAIPathfinding::instance + 0xd0))();
      }
      if (unaff_r28 != '\0') {
        (**(code **)(*IAIPathfinding::instance + 0xd0))();
      }
      restoreLists(this);
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


