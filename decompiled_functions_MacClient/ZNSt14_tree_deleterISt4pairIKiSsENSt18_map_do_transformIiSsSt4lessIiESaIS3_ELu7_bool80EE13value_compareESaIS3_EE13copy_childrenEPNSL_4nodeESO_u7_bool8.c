/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
 * Entry: 0089f088
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cStack00000027;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  int *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 **local_88;
  undefined4 **local_84;
  int *local_80;
  int *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int *local_48;
  undefined4 *local_44 [17];
  
  piVar3 = param_1 + 1;
  local_a4 = param_1 + 1;
  cStack00000027 = param_4;
  local_80 = piVar3;
  local_7c = local_a4;
  local_c0 = operator_new(0x1c);
  if (local_c0 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_88 = &local_c0;
  local_c0[1] = 0;
  *local_c0 = 0;
  local_c0[2] = (uint)param_2 | local_c0[2] & 1;
  local_a0 = local_c0;
  local_9c = local_c0;
  local_8c = local_c0;
  local_78 = local_c0;
  local_48 = piVar3;
  local_44[0] = local_c0;
  if (cStack00000027 == '\0') {
    iVar1 = param_3[1];
    local_b0 = local_c0 + 3;
    local_ac = local_b0;
    local_94 = local_b0;
    local_60 = local_c0;
    if (local_b0 != (undefined4 *)0x0) {
      *local_b0 = *(undefined4 *)(iVar1 + 0xc);
      std::string::string((string *)(local_c0 + 4),(string *)(iVar1 + 0x10));
    }
    param_2[1] = local_44[0];
    local_5c = local_44[0];
    param_3 = (int *)param_3[1];
    local_a8 = local_44[0];
    local_58 = local_44[0];
    local_54 = local_44[0];
    puVar2 = local_44[0];
  }
  else {
    iVar1 = *param_3;
    local_bc = local_c0 + 3;
    local_b8 = local_bc;
    local_98 = local_bc;
    local_74 = local_c0;
    if (local_bc != (undefined4 *)0x0) {
      *local_bc = *(undefined4 *)(iVar1 + 0xc);
      std::string::string((string *)(local_c0 + 4),(string *)(iVar1 + 0x10));
    }
    param_1[2] = (int)local_44[0];
    local_70 = local_44[0];
    *param_2 = local_44[0];
    local_6c = local_44[0];
    param_3 = (int *)*param_3;
    local_b4 = local_44[0];
    local_68 = local_44[0];
    local_64 = local_44[0];
    puVar2 = local_44[0];
  }
  local_44[0] = (undefined4 *)0x0;
  if ((param_3[2] & 1U) == 0) {
    puVar2[2] = puVar2[2] & 0xfffffffe;
  }
  else {
    puVar2[2] = puVar2[2] | 1;
  }
  *param_1 = *param_1 + 1;
  if (param_3[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
              (param_1,puVar2,param_3,0);
  }
  if (*param_3 != 0) {
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
              (param_1,puVar2,param_3,1);
  }
  local_50 = local_44[0];
  if (local_44[0] != (undefined4 *)0x0) {
    local_84 = local_44;
    local_90 = local_44[0];
    operator_delete(local_44[0]);
  }
  return;
}


