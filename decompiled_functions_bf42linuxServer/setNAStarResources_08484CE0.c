// Original: setNAStarResources
// Cleaned: setNAStarResources
// Address: 0x08484CE0


/* dice::bf::ai::AIPathfinding::setNAStarResources(unsigned int) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::setNAStarResources(AIPathfinding *this,uint param_1)

{
  int *piVar1;
  uint uVar2;
  AStar *pAVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  AStar *local_17c;
  uint local_178;
  uint local_170;
  Debug local_16c [16];
  ostream local_15c [224];
  int *local_7c [4];
  int *local_6c [4];
  int *local_5c [4];
  int *local_4c [4];
  int *local_3c;
  int *local_2c;
  
  uVar2 = *(uint *)(this + 0x34);
  local_170 = param_1;
  if (param_1 < uVar2) {
    do {
      puVar6 = (undefined4 *)(local_170 * 8 + *(int *)(this + 0x3c));
      if (*(char *)(puVar6 + 1) == '\0') {
        pAVar3 = (AStar *)*puVar6;
        if (pAVar3 != (AStar *)0x0) {
          AStar::~AStar(pAVar3);
          operator_delete(pAVar3);
        }
        *puVar6 = 0;
        *(undefined1 *)(puVar6 + 1) = 0;
      }
      local_4c[0] = (int *)**(int **)(this + 0x38);
      local_7c[0] = *(int **)(this + 0x38);
      local_6c[0] = local_4c[0];
      if (local_4c[0] != local_7c[0]) {
        uVar2 = local_4c[0][2];
        while ((uVar2 != local_170 &&
               (local_6c[0] = (int *)*local_6c[0], local_6c[0] != local_7c[0]))) {
          uVar2 = local_6c[0][2];
        }
      }
      local_3c = local_6c[0];
      local_2c = local_6c[0];
      local_5c[0] = local_7c[0];
      if (local_6c[0] != local_7c[0]) {
        local_5c[0] = local_6c[0];
        piVar1 = (int *)*local_6c[0];
        puVar6 = (undefined4 *)local_6c[0][1];
        piVar1[1] = (int)puVar6;
        *puVar6 = piVar1;
        std::__default_alloc_template<true,0>::deallocate(local_6c[0],0xc);
        local_6c[0] = piVar1;
      }
      uVar2 = *(uint *)(this + 0x34);
      local_170 = local_170 + 1;
    } while (local_170 < uVar2);
  }
  if (uVar2 < param_1) {
    local_170 = uVar2;
    do {
      if (local_170 < (uint)(*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 3)) {
        piVar1 = (int *)(*(int *)(this + 0x3c) + local_170 * 8);
        if (*piVar1 == 0) {
          pAVar3 = operator_new(0x87c);
          AStar::AStar(pAVar3);
          if (pAVar3 == (AStar *)0x0) {
            uVar4 = extraout_ECX;
            std::string::string((string *)local_7c,"",(allocator *)local_6c);
            paVar8 = (allocator *)local_4c;
            puVar7 = &DAT_08663f96;
            std::string::string((string *)local_5c,"",paVar8);
            ref2::Debug::Debug(local_16c,4,(string *)local_5c,0,local_7c,puVar7,paVar8,uVar4);
            std::operator<<(local_15c,"AI::Allocation failed");
            ref2::Debug::~Debug(local_16c);
            std::string::_Rep::_M_dispose((allocator *)(local_5c[0] + -3));
            std::string::~string((string *)local_7c);
          }
          *piVar1 = (int)pAVar3;
          *(undefined1 *)(piVar1 + 1) = 0;
          local_6c[0] = *(int **)(this + 0x38);
          local_7c[0] = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                         ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                          (this + 0x38),&local_170);
          *local_7c[0] = (int)local_6c[0];
          local_7c[0][1] = local_6c[0][1];
          *(int **)local_6c[0][1] = local_7c[0];
          local_6c[0][1] = (int)local_7c[0];
        }
      }
      else {
        pAVar3 = operator_new(0x87c);
        uVar4 = AStar::AStar(pAVar3);
        if (pAVar3 == (AStar *)0x0) {
          uVar4 = extraout_ECX_00;
          std::string::string((string *)local_7c,"",(allocator *)local_6c);
          paVar8 = (allocator *)local_4c;
          puVar7 = &DAT_08663f96;
          std::string::string((string *)local_5c,"",paVar8);
          ref2::Debug::Debug(local_16c,4,(string *)local_5c,0,local_7c,puVar7,paVar8,uVar4);
          std::operator<<(local_15c,"AI::Allocation failed");
          ref2::Debug::~Debug(local_16c);
          std::string::_Rep::_M_dispose((allocator *)(local_5c[0] + -3));
          uVar4 = std::string::~string((string *)local_7c);
        }
        local_178 = local_178 & 0xffffff00;
        puVar6 = *(undefined4 **)(this + 0x40);
        local_17c = pAVar3;
        if (puVar6 == *(undefined4 **)(this + 0x44)) {
          std::
          vector<std::pair<dice::bf::ai::AStar*,bool>,std::allocator<std::pair<dice::bf::ai::AStar*,bool>>>
          ::_M_insert_aux((vector<std::pair<dice::bf::ai::AStar*,bool>,std::allocator<std::pair<dice::bf::ai::AStar*,bool>>>
                           *)(this + 0x3c),*(undefined4 *)(this + 0x40),&local_17c,uVar4);
        }
        else {
          iVar5 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = local_178;
            *puVar6 = pAVar3;
            iVar5 = *(int *)(this + 0x40);
          }
          *(int *)(this + 0x40) = iVar5 + 8;
        }
        local_6c[0] = *(int **)(this + 0x38);
        local_7c[0] = (int *)std::
                             __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                             ::allocate(1);
        if (local_7c[0] != (int *)0xfffffff8) {
          local_7c[0][2] = local_170;
        }
        *local_7c[0] = (int)local_6c[0];
        local_7c[0][1] = local_6c[0][1];
        *(int **)local_6c[0][1] = local_7c[0];
        local_6c[0][1] = (int)local_7c[0];
      }
      local_170 = local_170 + 1;
    } while (local_170 < param_1);
  }
  *(uint *)(this + 0x34) = param_1;
  return 1;
}

