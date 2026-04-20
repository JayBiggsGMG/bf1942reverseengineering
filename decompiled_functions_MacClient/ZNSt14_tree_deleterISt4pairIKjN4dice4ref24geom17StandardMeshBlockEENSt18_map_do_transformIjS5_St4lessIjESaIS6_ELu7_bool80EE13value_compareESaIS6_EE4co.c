/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
 * Entry: 0086e72c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
               (longlong param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *local_a0 [16];
  undefined1 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 **local_24;
  
  if (*(int *)(param_2 + 4) != 0) {
    local_60 = 0;
    local_a0[0] = (undefined1 *)register0x0000000c;
    puVar4 = operator_new(0x50);
    local_50 = (int)param_1 + 4;
    iVar1 = *(int *)(param_2 + 4);
    local_5c = puVar4;
    local_58 = puVar4;
    local_4c = puVar4;
    if (puVar4 + 3 != (undefined4 *)0x0) {
      puVar4[3] = *(undefined4 *)(iVar1 + 0xc);
      local_24 = local_a0;
      std::string::string((string *)(puVar4 + 4),(string *)(iVar1 + 0x10));
      puVar2 = *(undefined4 **)(iVar1 + 0x1c);
      puVar4[7] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      puVar4[8] = *(undefined4 *)(iVar1 + 0x20);
      puVar2 = *(undefined4 **)(iVar1 + 0x24);
      puVar4[9] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      puVar4[10] = *(undefined4 *)(iVar1 + 0x28);
      puVar4[0xb] = *(undefined4 *)(iVar1 + 0x2c);
      puVar2 = *(undefined4 **)(iVar1 + 0x30);
      puVar4[0xc] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      puVar4[0xd] = *(undefined4 *)(iVar1 + 0x34);
      puVar4[0xe] = *(undefined4 *)(iVar1 + 0x38);
      uVar3 = *(undefined4 *)(iVar1 + 0x40);
      puVar4[0xf] = *(undefined4 *)(iVar1 + 0x3c);
      puVar4[0x10] = uVar3;
      puVar4[0x11] = *(undefined4 *)(iVar1 + 0x44);
      puVar4[0x12] = *(undefined4 *)(iVar1 + 0x48);
      puVar4[0x13] = *(undefined4 *)(iVar1 + 0x4c);
    }
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC1ERKSN_RKSaIS6_E
              (&local_48,param_1 + 8,param_1);
    puVar4 = local_4c;
    iVar1 = *(int *)(param_2 + 4);
    local_4c[1] = 0;
    *local_4c = 0;
    local_4c[2] = (uint)&local_44 | local_4c[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      local_4c[2] = local_4c[2] & 0xfffffffe;
    }
    else {
      local_4c[2] = local_4c[2] | 1;
    }
    local_48 = 1;
    local_44 = local_4c;
    local_40 = local_4c;
    local_4c = (void *)0x0;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_48,puVar4,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_48,local_44,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4swapERSO_
              (param_1,&local_48);
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                       *)&local_48);
    if (local_4c != (void *)0x0) {
      operator_delete(local_4c);
    }
  }
  return;
}


