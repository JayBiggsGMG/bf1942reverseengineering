/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::init
 * Entry: 003c0738
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::init(void*) */

undefined8 dice::bf::BFSpawnPointManager::init(void *param_1)

{
  BFSpawnGroup *this;
  void *pvVar2;
  undefined8 uVar1;
  int *piVar3;
  undefined1 uVar7;
  float *pfVar4;
  int iVar5;
  __tree_node_base *p_Var6;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  __tree_node_base *local_50 [2];
  longlong local_48;
  
  pvVar2 = operator_new__(0x1000);
  *(void **)((int)param_1 + 0xa0) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                    ::second();
    local_50[0] = (__tree_node_base *)*piVar3;
    iVar8 = 0;
    dVar12 = 0.0;
    dVar11 = 255.0;
    while( true ) {
      p_Var6 = (__tree_node_base *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
               ::second();
      if (local_50[0] == p_Var6) break;
      this = *(BFSpawnGroup **)(local_50[0] + 0x10);
      *(undefined4 *)(*(int *)((int)param_1 + 0xa0) + iVar8) = *(undefined4 *)this;
      uVar7 = BFSpawnGroup::getActive(this,0);
      *(undefined1 *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 4) = uVar7;
      pfVar4 = (float *)BFSpawnGroup::getPos(this);
      dVar10 = (double)*pfVar4;
      dVar9 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
      if (dVar10 <= dVar9) {
        if (dVar12 <= dVar10) {
          dVar9 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
          iVar5 = (int)(dVar11 * (double)(float)(dVar10 / dVar9));
          local_48 = (longlong)iVar5;
          *(char *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 5) = (char)iVar5;
        }
        else {
          *(undefined1 *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 5) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 5) = 0xff;
      }
      iVar5 = BFSpawnGroup::getPos(this);
      dVar10 = (double)*(float *)(iVar5 + 8);
      dVar9 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
      if (dVar10 <= dVar9) {
        if (dVar12 <= dVar10) {
          dVar9 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
          iVar5 = (int)(dVar11 * (double)(float)(dVar10 / dVar9));
          local_48 = (longlong)iVar5;
          *(char *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 6) = (char)iVar5;
        }
        else {
          *(undefined1 *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 6) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)((int)param_1 + 0xa0) + iVar8 + 6) = 0xff;
      }
      iVar8 = iVar8 + 8;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_50);
    }
    uVar1 = 1;
  }
  return uVar1;
}


