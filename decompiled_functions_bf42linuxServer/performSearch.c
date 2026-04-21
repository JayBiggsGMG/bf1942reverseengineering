// Original: performSearch
// Cleaned: performSearch
// Address: 0x085F7C90


/* dice::bf::ai::AStar::performSearch(dice::bf::ai::AStarType*, bool, bool&, double const&) */

undefined4 __thiscall
dice::bf::ai::AStar::performSearch
          (AStar *this,AStarType *param_1,bool param_2,bool *param_3,double *param_4)

{
  float fVar1;
  double dVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  SearchNode *pSVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  longdouble lVar11;
  longdouble lVar12;
  char local_18e;
  char local_18d;
  int local_180;
  SearchNode *local_17c;
  undefined4 local_170;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar4 = IAITimer::instance;
  *param_3 = false;
  local_18d = '\0';
  lVar11 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
  dVar2 = *param_4;
  if (!param_2) {
    uVar8 = (**(code **)(*(int *)param_1 + 8))(param_1);
    *(undefined4 *)(this + 0x878) = uVar8;
    restoreLists(this);
    this[0x6c] = (AStar)0x1;
    *(undefined4 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x74) = 0;
    iVar10 = getNewNode(this);
    *(int *)(this + 0x60) = iVar10;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    (**(code **)(**(int **)(this + 0x878) + 0x20))
              (*(undefined4 *)(this + 0x878),*(undefined4 *)(this + 0x60));
    *(undefined4 *)(*(int *)(this + 0x60) + 0x18) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x10) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(this + 0x60) + 0x2c) = 0;
    iVar10 = getNewNode(this);
    *(int *)(this + 0x5c) = iVar10;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    (**(code **)(**(int **)(this + 0x878) + 0x1c))
              (*(undefined4 *)(this + 0x878),*(undefined4 *)(this + 0x5c));
    *(undefined4 *)(*(int *)(this + 0x5c) + 0x18) = 0;
    iVar10 = *(int *)(this + 0x5c);
    uVar8 = (**(code **)(**(int **)(this + 0x878) + 0xc))(*(undefined4 *)(this + 0x878),iVar10);
    *(undefined4 *)(iVar10 + 0x10) = uVar8;
    iVar10 = *(int *)(this + 0x5c);
    *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0x18);
    *(undefined4 *)(*(int *)(this + 0x5c) + 0x2c) = 0;
    iVar10 = *(int *)(*(int *)(this + 0x878) + 0x14);
    *(int *)(this + 100) = iVar10;
    if (*(int *)(this + 0x54) < iVar10) {
      *(int *)(this + 100) = *(int *)(this + 0x54);
    }
    iVar10 = *(int *)(*(int *)(this + 0x878) + 0x10);
    iVar9 = 0;
    *(int *)(this + 0x68) = iVar10;
    if (0 < iVar10) {
      do {
        *(undefined4 *)(this + iVar9 * 4 + 0x78) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
    }
    pushOnOpenList(this,*(SearchNode **)(this + 0x5c));
  }
  local_17c = *(SearchNode **)(this + 0x5c);
  while( true ) {
    lVar12 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
    *param_3 = lVar12 < (longdouble)(double)(lVar11 + (longdouble)dVar2);
    if ((((longdouble)(double)(lVar11 + (longdouble)dVar2) <= lVar12) ||
        ((uint)(*(int *)(this + 4) - *(int *)this >> 2) < 2)) ||
       (iVar10 = *(int *)(this + 100), *(int *)(this + 100) = iVar10 + -1, iVar10 + -1 < 1)) break;
    local_17c = (SearchNode *)topFromOpenList(this);
    popFromOpenList(this);
    local_18d = (**(code **)(**(int **)(this + 0x878) + 0x14))
                          (*(undefined4 *)(this + 0x878),local_17c);
    if (local_18d != '\0') break;
    local_18e = '\0';
    iVar10 = 0;
    if (0 < *(int *)(this + 0x68)) {
      do {
        if (*(int *)(this + iVar10 * 4 + 0x78) == 0) {
          iVar9 = getNewNode(this);
          *(int *)(this + iVar10 * 4 + 0x78) = iVar9;
          if (iVar9 == 0) {
            local_18e = '\x01';
          }
        }
        iVar10 = iVar10 + 1;
        if (local_18e != '\0') goto LAB_085f7f58;
      } while (iVar10 < *(int *)(this + 0x68));
    }
    if (local_18e != '\0') break;
    iVar10 = (**(code **)(**(int **)(this + 0x878) + 0x10))
                       (*(undefined4 *)(this + 0x878),local_17c,this + 0x78,this + 0x478);
    *(int *)(this + 0x68) = iVar10;
    local_180 = 0;
    if (0 < iVar10) {
      do {
        uVar5 = local_170;
        fVar1 = *(float *)(this + local_180 * 4 + 0x478);
        local_170 = local_170 & 0xffff0000;
        uVar6 = local_170;
        puVar3 = *(undefined4 **)(this + local_180 * 4 + 0x78);
        local_2c = *puVar3;
        local_28 = puVar3[1];
        local_24 = puVar3[2];
        pSVar7 = (SearchNode *)
                 getNode(this,*(SearchNode **)(this + local_180 * 4 + 0x78),
                         (bool *)((int)&local_170 + 2),(bool *)((int)&local_170 + 3));
        *(int *)(this + 0x70) = *(int *)(this + 0x70) + (int)ROUND(fVar1);
        *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
        iVar10 = *(int *)(local_17c + 0x18) + (int)ROUND(fVar1);
        local_170._2_1_ = SUB41(uVar5,2);
        local_170._3_1_ = SUB41(uVar5,3);
        if (((local_170._2_1_ == '\0') && (local_170._3_1_ == '\0')) ||
           (iVar10 <= *(int *)(pSVar7 + 0x18))) {
          *(int *)(pSVar7 + 0x18) = iVar10;
          *(SearchNode **)(pSVar7 + 0x2c) = local_17c;
          *(SearchNode **)(local_17c + 0x30) = pSVar7;
          iVar9 = *(int *)(*(int *)(this + local_180 * 4 + 0x78) + 0x10);
          *(int *)(pSVar7 + 0x10) = iVar9;
          *(int *)(pSVar7 + 0x1c) = iVar9 + iVar10;
          *(undefined4 *)(pSVar7 + 0xc) =
               *(undefined4 *)(*(int *)(this + local_180 * 4 + 0x78) + 0xc);
          if (local_170._2_1_ == '\0') {
            if (local_170._3_1_ == '\0') {
              *(undefined4 *)(this + local_180 * 4 + 0x78) = 0;
              goto LAB_085f7ee0;
            }
LAB_085f7ee4:
            popFromClosedList(this,pSVar7);
          }
          else {
LAB_085f7ee0:
            if (local_170._3_1_ != '\0') goto LAB_085f7ee4;
          }
          if (local_170._2_1_ == '\0') {
            pushOnOpenList(this,pSVar7);
          }
          else if (local_170._3_1_ == '\0') {
            PriQueue<dice::bf::ai::SearchNode>::notify
                      ((PriQueue<dice::bf::ai::SearchNode> *)this,pSVar7);
          }
        }
        local_180 = local_180 + 1;
        local_170 = uVar6;
      } while (local_180 < *(int *)(this + 0x68));
    }
    pushOnClosedList(this,local_17c);
  }
LAB_085f7f58:
  *param_3 = (bool)(*param_3 ^ 1);
  *(SearchNode **)(this + 0x58) = local_17c;
  if (*param_3 == false) {
    piVar4 = *(int **)(this + 0x878);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    piVar4 = IAIPathfinding::instance;
    *(undefined4 *)(this + 0x878) = 0;
    (**(code **)(*piVar4 + 0xd0))(piVar4);
    uVar8 = 1;
    if (local_18d == '\0') {
      if (*(int *)(this + 0x28) == *(int *)(this + 0x54)) {
        (**(code **)(*IAIPathfinding::instance + 0xd0))(IAIPathfinding::instance);
      }
      if (*(int *)(this + 100) == 0) {
        (**(code **)(*IAIPathfinding::instance + 0xd0))(IAIPathfinding::instance);
      }
      if (local_18e != '\0') {
        (**(code **)(*IAIPathfinding::instance + 0xd0))(IAIPathfinding::instance);
      }
      restoreLists(this);
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  return uVar8;
}

