/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_SpottedEnemyObject
 * Entry: 006fd36c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_SpottedEnemyObject(unsigned int, dice::ref2::Vec3 const&, unsigned
   int, dice::bf::ai::Information*) */

void __thiscall
dice::bf::ai::BotMain::event_SpottedEnemyObject
          (BotMain *this,uint param_1,Vec3 *param_2,uint param_3,Information *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  __tree_node_base *p_Var15;
  undefined4 *puVar16;
  undefined8 uVar17;
  int *piVar19;
  ulonglong uVar18;
  VisionMemoryObject *this_00;
  float *pfVar20;
  int iVar21;
  undefined8 uVar22;
  double dVar23;
  uint uStack0000001c;
  undefined4 local_110;
  BotMain *local_10c;
  __tree_node_base *local_108;
  undefined4 local_104;
  undefined4 local_100 [2];
  float local_f8;
  VisionMemoryObject *local_f4;
  float local_f0;
  int *local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  uStack0000001c = param_1;
  uVar22 = (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)param_4 + 0xc))(param_4);
  local_110 = 0xffffffff;
  uVar17 = (**(code **)(*(int *)this + 0xd8))(this);
  piVar19 = (int *)(**(code **)(**(int **)(param_4 + 0x20) + 0x80))
                             (*(int **)(param_4 + 0x20),&local_110);
  if (piVar19 == (int *)0x0) {
    uVar18 = 0xffffffffffffffff;
  }
  else {
    uVar18 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar17);
  }
  if (((uVar18 & 0xffff) == 0) ||
     (puVar16 = (undefined4 *)
                (*informationManager + (int)(((uVar18 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar18 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)*puVar16;
  }
  while (piVar19 != (int *)0x0) {
    (**(code **)(*piVar19 + 0xc))(uVar22);
    uVar17 = (**(code **)(*(int *)this + 0xd8))(this);
    piVar19 = (int *)(**(code **)(**(int **)(param_4 + 0x20) + 0x78))
                               (*(int **)(param_4 + 0x20),&local_110);
    if (piVar19 == (int *)0x0) {
      uVar18 = 0xffffffffffffffff;
    }
    else {
      uVar18 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar17);
    }
    if (((uVar18 & 0xffff) == 0) ||
       (puVar16 = (undefined4 *)
                  (*informationManager + (int)(((uVar18 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar18 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
      piVar19 = (int *)0x0;
    }
    else {
      piVar19 = (int *)*puVar16;
    }
  }
  __ZNKSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE4findIjEENSY_18__generic_iteratorILu7__bool80EEERKT_
            (&local_10c,this + 0xc0,&stack0x0000001c);
  if (local_10c == this + 0xc4) {
    this_00 = operator_new(4);
    if (this_00 == (VisionMemoryObject *)0x0) {
      std::string::string(asStack_e8,"");
      std::string::string(asStack_dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e8,0,asStack_dc);
      std::operator<<(aoStack_b0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_e8);
    }
    else {
      VisionMemoryObject::VisionMemoryObject(this_00);
    }
    uVar12 = *(undefined4 *)param_2;
    **(uint **)this_00 = uStack0000001c;
    uVar13 = *(undefined4 *)(param_2 + 4);
    iVar21 = *(int *)this_00;
    uVar14 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(iVar21 + 4) = uVar12;
    *(undefined4 *)(iVar21 + 8) = uVar13;
    *(undefined4 *)(iVar21 + 0xc) = uVar14;
    *(uint *)(*(int *)this_00 + 0x10) = param_3;
    *(undefined1 *)(*(int *)this_00 + 0x14) = 0;
    iVar21 = *(int *)this_00;
    pfVar20 = (float *)(**(code **)(**(int **)(param_4 + 0x20) + 0x20))();
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = pfVar20[5];
    fVar3 = *(float *)param_2;
    fVar4 = pfVar20[6];
    fVar5 = pfVar20[1];
    fVar6 = pfVar20[2];
    fVar7 = *(float *)(param_2 + 8);
    fVar8 = pfVar20[9];
    fVar9 = pfVar20[10];
    fVar10 = pfVar20[0xd];
    fVar11 = pfVar20[0xe];
    *(float *)(iVar21 + 0x1c) =
         pfVar20[0xc] + pfVar20[8] * fVar7 + *pfVar20 * fVar3 + pfVar20[4] * fVar1;
    *(float *)(iVar21 + 0x20) = fVar10 + fVar8 * fVar7 + fVar5 * fVar3 + fVar2 * fVar1;
    *(float *)(iVar21 + 0x24) = fVar11 + fVar9 * fVar7 + fVar6 * fVar3 + fVar4 * fVar1;
    dVar23 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_f8 = (float)dVar23;
    local_f4 = this_00;
    std::
    __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
    ::insert_multi((pair *)&local_104);
    iVar21 = __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14find_or_insertIjSQ_EERSR_RKT_
                       (this + 0xc0,&stack0x0000001c);
    *(undefined4 *)(iVar21 + 4) = local_104;
  }
  else {
    p_Var15 = *(__tree_node_base **)(local_10c + 0x10);
    piVar19 = *(int **)(p_Var15 + 0x10);
    if (*(char *)(*piVar19 + 0x14) != '\0') {
      if (*(__tree_node_base **)(this + 0xd8) == p_Var15) {
        local_108 = *(__tree_node_base **)(this + 0xd8);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_108);
        std::
        __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                 *)(this + 0xcc),p_Var15);
        *(__tree_node_base **)(this + 0xd8) = local_108;
      }
      else {
        std::
        __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                 *)(this + 0xcc),p_Var15);
      }
      iVar21 = *piVar19;
      uVar12 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar21 + 4) = *(undefined4 *)param_2;
      uVar13 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar21 + 8) = uVar12;
      *(undefined4 *)(iVar21 + 0xc) = uVar13;
      *(uint *)(*piVar19 + 0x10) = param_3;
      *(undefined1 *)(*piVar19 + 0x14) = 0;
      iVar21 = *piVar19;
      pfVar20 = (float *)(**(code **)(**(int **)(param_4 + 0x20) + 0x20))();
      fVar1 = *(float *)(param_2 + 4);
      fVar2 = pfVar20[5];
      fVar3 = *(float *)param_2;
      fVar4 = pfVar20[6];
      fVar5 = pfVar20[1];
      fVar6 = pfVar20[2];
      fVar7 = *(float *)(param_2 + 8);
      fVar8 = pfVar20[9];
      fVar9 = pfVar20[10];
      fVar10 = pfVar20[0xd];
      fVar11 = pfVar20[0xe];
      *(float *)(iVar21 + 0x1c) =
           pfVar20[0xc] + pfVar20[8] * fVar7 + *pfVar20 * fVar3 + pfVar20[4] * fVar1;
      *(float *)(iVar21 + 0x20) = fVar10 + fVar8 * fVar7 + fVar5 * fVar3 + fVar2 * fVar1;
      *(float *)(iVar21 + 0x24) = fVar11 + fVar9 * fVar7 + fVar6 * fVar3 + fVar4 * fVar1;
      dVar23 = (double)(**(code **)(*IAITimer::instance + 8))();
      local_f0 = (float)dVar23;
      local_ec = piVar19;
      std::
      __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
      ::insert_multi((pair *)local_100);
      *(undefined4 *)(local_10c + 0x10) = local_100[0];
    }
  }
  return;
}


