/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::updateStateMask
 * Entry: 003c092c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::updateStateMask(unsigned int*) */

void __thiscall
dice::bf::BFSpawnPointManager::updateStateMask(BFSpawnPointManager *this,uint *param_1)

{
  int iVar1;
  BFSpawnGroup *this_00;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar8;
  float *pfVar5;
  int iVar6;
  __tree_node_base *p_Var7;
  int *piVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  __tree_node_base *local_60 [2];
  longlong local_58;
  
  iVar1 = *(int *)(this + 0x2c);
  uVar2 = iVar1 + 1U & 0xf;
  *(uint *)(this + 0x2c) = uVar2;
  uVar10 = 0;
  piVar4 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_60[0] = (__tree_node_base *)*piVar4;
  iVar11 = 0;
  iVar3 = uVar2 * 0x100;
  dVar15 = 0.0;
  dVar14 = 255.0;
  while( true ) {
    p_Var7 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_60[0] == p_Var7) break;
    this_00 = *(BFSpawnGroup **)(local_60[0] + 0x10);
    *(undefined4 *)(*(int *)(this + 0xa0) + iVar11 + iVar3) = *(undefined4 *)this_00;
    uVar8 = BFSpawnGroup::getActive(this_00,0);
    *(undefined1 *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 4) = uVar8;
    pfVar5 = (float *)BFSpawnGroup::getPos(this_00);
    dVar13 = (double)*pfVar5;
    dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
    if (dVar13 <= dVar12) {
      if (dVar15 <= dVar13) {
        dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
        iVar6 = (int)(dVar14 * (double)(float)(dVar13 / dVar12));
        local_58 = (longlong)iVar6;
        *(char *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 5) = (char)iVar6;
      }
      else {
        *(undefined1 *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 5) = 0;
      }
    }
    else {
      *(undefined1 *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 5) = 0xff;
    }
    iVar6 = BFSpawnGroup::getPos(this_00);
    dVar13 = (double)*(float *)(iVar6 + 8);
    dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
    if (dVar13 <= dVar12) {
      if (dVar15 <= dVar13) {
        dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
        iVar6 = (int)(dVar14 * (double)(float)(dVar13 / dVar12));
        local_58 = (longlong)iVar6;
        *(char *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 6) = (char)iVar6;
      }
      else {
        *(undefined1 *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 6) = 0;
      }
    }
    else {
      *(undefined1 *)(*(int *)(this + 0xa0) + iVar11 + iVar3 + 6) = 0xff;
    }
    piVar9 = (int *)(*(int *)(this + 0xa0) + iVar11 + iVar3);
    piVar4 = (int *)(iVar11 + iVar1 * 0x100 + *(int *)(this + 0xa0));
    if ((((*piVar4 != *piVar9) || (*(char *)(piVar4 + 1) != *(char *)(piVar9 + 1))) ||
        (*(char *)((int)piVar4 + 5) != *(char *)((int)piVar9 + 5))) ||
       (*(char *)((int)piVar4 + 6) != *(char *)((int)piVar9 + 6))) {
      *param_1 = *param_1 | 1 << (uVar10 & 0x3f);
    }
    iVar11 = iVar11 + 8;
    uVar10 = uVar10 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_60);
  }
  return;
}


