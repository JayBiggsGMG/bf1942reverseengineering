/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::allowKitChange
 * Entry: 0045d638
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::allowKitChange() */

void dice::bf::menu::SpawnInterface::allowKitChange(void)

{
  SupplyDepot *this;
  int *piVar2;
  int *piVar3;
  char cVar6;
  float *pfVar4;
  int iVar5;
  undefined8 uVar1;
  double dVar7;
  double dVar8;
  __tree_node_base *local_120;
  int *local_11c;
  int *local_118;
  __tree_node_base *local_114;
  __tree_node_base *local_110;
  __tree_node_base *local_10c;
  __tree_node_base *local_108;
  __tree_node_base *local_104;
  float *local_100;
  __tree_node_base *local_fc;
  __tree_node_base *local_f8;
  __tree_node_base *local_f4;
  __tree_node_base *local_f0;
  __tree_node_base *local_ec;
  int local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  __tree_node_base *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  
  FUN_007a44b0();
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*ref2::world::objectManager + 0xb0))();
    piVar3 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                    ::second();
    local_120 = (__tree_node_base *)*piVar3;
    local_114 = local_120;
    local_110 = local_120;
    local_fc = local_120;
    local_f4 = local_120;
    while( true ) {
      local_108 = (__tree_node_base *)
                  Metrowerks::details::
                  compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
                  ::second();
      local_104 = local_108;
      local_f8 = local_108;
      local_f0 = local_108;
      local_d8 = local_108;
      if (local_120 == local_108) break;
      this = *(SupplyDepot **)(local_120 + 0x10);
      local_ec = local_120 + 0xc;
      if (this != (SupplyDepot *)0x0) {
        iVar5 = *(int *)(this + 0x4c);
        local_e8 = iVar5;
        cVar6 = ref2::world::SupplyDepot::isReloading(this);
        if (cVar6 != '\0') {
          dVar8 = (double)*(float *)(iVar5 + 0x178);
          pfVar4 = (float *)(**(code **)(*(int *)this + 0x30))(this);
          local_c8 = *pfVar4;
          local_c4 = pfVar4[1];
          local_c0 = pfVar4[2];
          piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
          pfVar4 = (float *)(**(code **)(*piVar3 + 0x30))();
          local_d4 = *pfVar4;
          local_e4 = &local_bc;
          local_d0 = pfVar4[1];
          local_100 = &local_bc;
          local_cc = pfVar4[2];
          local_dc = &local_bc;
          local_bc = local_c8 - local_d4;
          local_b8 = local_c4 - local_d0;
          local_b4 = local_c0 - local_cc;
          local_e0 = local_e4;
          local_b0 = local_bc;
          local_ac = local_b8;
          local_a8 = local_b4;
          dVar7 = (double)_sqrt((double)(local_b4 * local_b4 +
                                        local_bc * local_bc + local_b8 * local_b8));
          if (((double)(float)dVar7 <= dVar8) &&
             (cVar6 = ref2::world::SupplyDepot::isReloading(this), cVar6 != '\0')) {
            uVar1 = 1;
            goto LAB_0045d8e4;
          }
        }
      }
      local_10c = local_120;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_120);
    }
    iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2);
    local_11c = *(int **)(iVar5 + 0x4c);
    local_118 = (int *)(**(code **)(*local_11c + 8))(local_11c,&DAT_0000c4c4);
    if ((local_118 != (int *)0x0) && (iVar5 = (**(code **)(*local_118 + 0x80))(), iVar5 == 3)) {
      uVar1 = 1;
      goto LAB_0045d8e4;
    }
  }
  uVar1 = 0;
LAB_0045d8e4:
  FUN_007a44fc(uVar1);
  return;
}


