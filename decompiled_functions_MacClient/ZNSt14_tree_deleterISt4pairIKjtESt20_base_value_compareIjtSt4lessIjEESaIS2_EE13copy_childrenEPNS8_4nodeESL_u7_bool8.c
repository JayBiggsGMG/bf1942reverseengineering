/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
 * Entry: 0089e52c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cStack00000027;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  int *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  void *local_94;
  undefined4 *local_90;
  undefined4 **local_8c;
  void **local_88;
  int *local_84;
  int *local_80;
  undefined4 *local_7c;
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
  void *local_4c;
  int *local_48;
  void *local_44 [17];
  
  piVar2 = param_1 + 1;
  local_a0 = param_1 + 1;
  cStack00000027 = param_4;
  local_84 = piVar2;
  local_80 = local_a0;
  puVar3 = operator_new(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_8c = &local_bc;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[2] = (uint)param_2 | puVar3[2] & 1;
  if (cStack00000027 == '\0') {
    iVar1 = param_3[1];
    local_ac = puVar3 + 3;
    if (local_ac != (undefined4 *)0x0) {
      *local_ac = *(undefined4 *)(iVar1 + 0xc);
      *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(iVar1 + 0x10);
    }
    param_2[1] = puVar3;
    param_3 = (int *)param_3[1];
    local_a8 = local_ac;
    local_a4 = puVar3;
    local_60 = puVar3;
    local_5c = local_ac;
    local_58 = puVar3;
    local_54 = puVar3;
    local_50 = puVar3;
  }
  else {
    iVar1 = *param_3;
    local_b8 = puVar3 + 3;
    if (local_b8 != (undefined4 *)0x0) {
      *local_b8 = *(undefined4 *)(iVar1 + 0xc);
      *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(iVar1 + 0x10);
    }
    param_1[2] = (int)puVar3;
    *param_2 = puVar3;
    param_3 = (int *)*param_3;
    local_b4 = local_b8;
    local_b0 = puVar3;
    local_78 = puVar3;
    local_74 = local_b8;
    local_70 = puVar3;
    local_6c = puVar3;
    local_68 = puVar3;
    local_64 = puVar3;
  }
  local_44[0] = (void *)0x0;
  if ((param_3[2] & 1U) == 0) {
    puVar3[2] = puVar3[2] & 0xfffffffe;
  }
  else {
    puVar3[2] = puVar3[2] | 1;
  }
  *param_1 = *param_1 + 1;
  local_bc = puVar3;
  local_9c = puVar3;
  local_98 = puVar3;
  local_90 = puVar3;
  local_7c = puVar3;
  local_48 = piVar2;
  if (param_3[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
              (param_1,puVar3,param_3,0);
  }
  if (*param_3 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
              (param_1,puVar3,param_3,1);
  }
  local_4c = local_44[0];
  if (local_44[0] != (void *)0x0) {
    local_88 = local_44;
    local_94 = local_44[0];
    operator_delete(local_44[0]);
  }
  return;
}


