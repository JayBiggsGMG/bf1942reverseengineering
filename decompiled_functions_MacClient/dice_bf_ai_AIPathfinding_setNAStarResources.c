/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setNAStarResources
 * Entry: 0072d1a0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setNAStarResources(unsigned int) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::setNAStarResources(AIPathfinding *this,uint param_1)

{
  AIPathfinding *pAVar1;
  uint uVar2;
  AStar *pAVar3;
  undefined4 *puVar4;
  uint local_1c0;
  uint local_1bc;
  undefined1 auStack_1b8 [4];
  AIPathfinding *local_1b4;
  undefined1 auStack_1b0 [4];
  AIPathfinding *local_1ac;
  undefined1 auStack_1a8 [4];
  AIPathfinding *local_1a4;
  AStar *local_1a0;
  undefined1 local_19c;
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  uVar2 = *(uint *)(this + 0x34);
  local_1bc = param_1;
  if (param_1 < uVar2) {
    for (; uVar2 = *(uint *)(this + 0x34), local_1bc < uVar2; local_1bc = local_1bc + 1) {
      puVar4 = (undefined4 *)(*(int *)(this + 0x44) + local_1bc * 8);
      if (*(char *)(puVar4 + 1) == '\0') {
        pAVar3 = (AStar *)*puVar4;
        if (pAVar3 != (AStar *)0x0) {
          AStar::~AStar(pAVar3);
          operator_delete(pAVar3);
        }
        *puVar4 = 0;
        *(undefined1 *)(puVar4 + 1) = 0;
      }
      for (pAVar1 = *(AIPathfinding **)(this + 0x40);
          (pAVar1 != this + 0x3c && (local_1bc != *(uint *)(pAVar1 + 8)));
          pAVar1 = *(AIPathfinding **)(pAVar1 + 4)) {
      }
      if (pAVar1 != this + 0x3c) {
        local_1b4 = pAVar1;
        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                  (auStack_1b8,this + 0x38,&local_1b4);
      }
    }
  }
  while (uVar2 < param_1) {
    local_1bc = uVar2;
    if (uVar2 < *(uint *)(this + 0x48)) {
      puVar4 = (undefined4 *)(*(int *)(this + 0x44) + uVar2 * 8);
      if (*(int *)(*(int *)(this + 0x44) + uVar2 * 8) == 0) {
        pAVar3 = operator_new(0x87c);
        if (pAVar3 == (AStar *)0x0) {
          std::string::string(asStack_198,"");
          std::string::string(asStack_18c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_198,0,asStack_18c);
          std::operator<<(aoStack_148,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_168);
          std::string::~string(asStack_18c);
          std::string::~string(asStack_198);
        }
        else {
          AStar::AStar(pAVar3);
        }
        *puVar4 = pAVar3;
        local_1a4 = this + 0x3c;
        *(undefined1 *)(puVar4 + 1) = 0;
        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                  (auStack_1a8,this + 0x38,&local_1a4,&local_1bc);
      }
    }
    else {
      pAVar3 = operator_new(0x87c);
      if (pAVar3 == (AStar *)0x0) {
        std::string::string(asStack_180,"");
        std::string::string(asStack_174,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_180,0,asStack_174);
        std::operator<<(aoStack_b0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_174);
        std::string::~string(asStack_180);
      }
      else {
        AStar::AStar(pAVar3);
      }
      local_19c = DAT_00945be4;
      local_1c0 = local_1c0 & 0xffffff;
      local_1a0 = pAVar3;
      std::__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>>::push_back
                (this + 0x44,&local_1a0,local_1c0);
      local_1ac = this + 0x3c;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_1b0,this + 0x38,&local_1ac,&local_1bc);
    }
    uVar2 = local_1bc + 1;
  }
  *(uint *)(this + 0x34) = param_1;
  return 1;
}


