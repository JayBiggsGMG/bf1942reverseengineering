/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
 * Entry: 0089fa50
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cStack00000027;
  undefined4 *local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  int *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  void *local_a8;
  undefined4 *local_a4;
  undefined4 **local_a0;
  void **local_9c;
  int *local_98;
  int *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  void *local_58;
  int *local_50;
  void *local_4c [19];
  
  piVar2 = param_1 + 1;
  local_b4 = param_1 + 1;
  cStack00000027 = param_4;
  local_98 = piVar2;
  local_94 = local_b4;
  puVar3 = operator_new(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_a0 = &local_d0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[2] = (uint)param_2 | puVar3[2] & 1;
  if (cStack00000027 == '\0') {
    iVar1 = param_3[1];
    local_c0 = puVar3 + 3;
    if (local_c0 != (undefined4 *)0x0) {
      *local_c0 = *(undefined4 *)(iVar1 + 0xc);
      local_68 = *(undefined4 *)(iVar1 + 0x10);
      puVar3[4] = local_68;
    }
    param_2[1] = puVar3;
    param_3 = (int *)param_3[1];
    local_bc = local_c0;
    local_b8 = puVar3;
    local_70 = puVar3;
    local_6c = local_c0;
    local_64 = puVar3;
    local_60 = puVar3;
    local_5c = puVar3;
  }
  else {
    iVar1 = *param_3;
    local_cc = puVar3 + 3;
    if (local_cc != (undefined4 *)0x0) {
      *local_cc = *(undefined4 *)(iVar1 + 0xc);
      local_84 = *(undefined4 *)(iVar1 + 0x10);
      puVar3[4] = local_84;
    }
    param_1[2] = (int)puVar3;
    *param_2 = puVar3;
    param_3 = (int *)*param_3;
    local_c8 = local_cc;
    local_c4 = puVar3;
    local_8c = puVar3;
    local_88 = local_cc;
    local_80 = puVar3;
    local_7c = puVar3;
    local_78 = puVar3;
    local_74 = puVar3;
  }
  local_4c[0] = (void *)0x0;
  if ((param_3[2] & 1U) == 0) {
    puVar3[2] = puVar3[2] & 0xfffffffe;
  }
  else {
    puVar3[2] = puVar3[2] | 1;
  }
  *param_1 = *param_1 + 1;
  local_d0 = puVar3;
  local_b0 = puVar3;
  local_ac = puVar3;
  local_a4 = puVar3;
  local_90 = puVar3;
  local_50 = piVar2;
  if (param_3[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
              (param_1,puVar3,param_3,0);
  }
  if (*param_3 != 0) {
    __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
              (param_1,puVar3,param_3,1);
  }
  local_58 = local_4c[0];
  if (local_4c[0] != (void *)0x0) {
    local_9c = local_4c;
    local_a8 = local_4c[0];
    operator_delete(local_4c[0]);
  }
  return;
}


