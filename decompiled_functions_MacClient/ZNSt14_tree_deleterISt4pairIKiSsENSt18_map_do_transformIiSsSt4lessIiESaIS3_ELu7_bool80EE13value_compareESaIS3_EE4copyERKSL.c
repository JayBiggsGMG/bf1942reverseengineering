/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4copyERKSL_
 * Entry: 0089ecbc
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4copyERKSL_
               (longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 **local_104;
  undefined4 *local_100;
  int local_fc;
  void *local_f8;
  void *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  int local_e8;
  undefined4 *local_e4;
  undefined4 *local_e0;
  undefined4 **local_dc;
  undefined4 **local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 **local_c4;
  int *local_c0;
  int local_bc;
  undefined4 *local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 **local_a4;
  undefined4 *local_a0;
  int *local_9c;
  int local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 **local_84;
  undefined4 **local_80;
  undefined4 *local_7c;
  undefined4 **local_78;
  undefined4 **local_74;
  undefined4 local_70;
  undefined4 **local_6c;
  undefined4 local_68;
  undefined4 **local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  
  local_d0 = *(int *)(param_2 + 4);
  local_d4 = param_2 + 4;
  if (local_d0 != 0) {
    iVar1 = (int)param_1;
    iVar2 = iVar1 + 4;
    local_fc = iVar1 + 4;
    local_cc = iVar2;
    local_c8 = local_fc;
    local_f8 = operator_new(0x1c);
    local_f4 = local_f8;
    if (local_f8 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    local_c4 = &local_110;
    local_c0 = (int *)(param_2 + 4);
    local_dc = &local_110;
    local_10c = local_110 + 3;
    local_54 = local_110;
    local_bc = *local_c0;
    local_f0 = local_110;
    local_e0 = local_110;
    local_b8 = local_110;
    local_108 = local_10c;
    local_ec = local_10c;
    local_58 = iVar2;
    if (local_10c != (undefined4 *)0x0) {
      *local_10c = *(undefined4 *)(local_bc + 0xc);
      std::string::string((string *)(local_110 + 4),(string *)(local_bc + 0x10));
    }
    local_b0 = (undefined4)(param_1 + 8);
    local_b4 = iVar1;
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EEC1ERKSK_RKSaIS3_E
              (&local_50,param_1 + 8,param_1);
    local_48 = local_54;
    local_104 = &local_4c;
    local_9c = (int *)(param_2 + 4);
    local_54[1] = 0;
    *local_54 = 0;
    local_a8 = local_54;
    local_ac = local_54;
    local_54[2] = (uint)local_104 | local_54[2] & 1;
    local_e8 = *local_9c;
    local_a0 = local_54;
    local_94 = local_54;
    if ((*(uint *)(local_e8 + 8) & 1) == 0) {
      local_54[2] = local_54[2] & 0xfffffffe;
    }
    else {
      local_54[2] = local_54[2] | 1;
    }
    local_84 = &local_4c;
    local_78 = &local_4c;
    local_4c = local_54;
    local_7c = &local_50;
    local_54 = (undefined4 *)0x0;
    local_50 = 1;
    local_90 = local_48;
    local_100 = local_48;
    local_8c = local_48;
    local_88 = local_48;
    local_a4 = local_104;
    local_98 = local_e8;
    local_80 = local_84;
    local_74 = local_78;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      local_70 = *(undefined4 *)(param_2 + 4);
      local_6c = &local_4c;
      __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
                (&local_50,local_48,local_70,0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      local_68 = *(undefined4 *)(param_2 + 4);
      local_64 = &local_4c;
      __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
                (&local_50,local_4c,local_68,1);
    }
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4swapERSL_
              (param_1,&local_50);
    std::
    __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_50);
    local_60 = local_54;
    if (local_54 != (undefined4 *)0x0) {
      local_d8 = &local_54;
      local_5c = local_54;
      local_e4 = local_54;
      operator_delete(local_54);
    }
  }
  return;
}


