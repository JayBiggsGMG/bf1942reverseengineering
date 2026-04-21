/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
 * Entry: 00866314
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
               (int *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *ppVar2;
  undefined1 *local_b0 [16];
  undefined1 local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int *local_60;
  undefined4 *local_5c;
  undefined1 **local_44;
  undefined1 **local_2c;
  
  local_70 = 0;
  local_b0[0] = (undefined1 *)register0x0000000c;
  local_6c = operator_new(0x88);
  local_60 = param_1 + 1;
  local_6c[1] = 0;
  *local_6c = 0;
  local_6c[2] = (uint)param_2 | local_6c[2] & 1;
  local_68 = local_6c;
  local_5c = local_6c;
  if (param_4 == '\0') {
    iVar1 = param_3[1];
    ppVar2 = operator_new(0x7c,local_6c + 3);
    if (ppVar2 != (pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *)0x0) {
      local_2c = local_b0;
      std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::pair
                (ppVar2,(pair *)(iVar1 + 0xc));
    }
    param_2[1] = (int)local_5c;
    iVar1 = param_2[1];
    param_3 = (int *)param_3[1];
  }
  else {
    iVar1 = *param_3;
    ppVar2 = operator_new(0x7c,local_6c + 3);
    if (ppVar2 != (pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *)0x0) {
      local_44 = local_b0;
      std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::pair
                (ppVar2,(pair *)(iVar1 + 0xc));
    }
    param_1[2] = (int)local_5c;
    *param_2 = (int)local_5c;
    iVar1 = *param_2;
    param_3 = (int *)*param_3;
  }
  local_5c = (void *)0x0;
  if ((param_3[2] & 1U) == 0) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
  }
  else {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
  }
  *param_1 = *param_1 + 1;
  if (param_3[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
              (param_1,iVar1,param_3,0);
  }
  if (*param_3 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
              (param_1,iVar1,param_3,1);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return;
}


