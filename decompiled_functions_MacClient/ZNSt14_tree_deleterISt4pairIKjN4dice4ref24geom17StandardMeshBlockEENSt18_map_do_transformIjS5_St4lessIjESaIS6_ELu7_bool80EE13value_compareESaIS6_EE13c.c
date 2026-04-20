/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
 * Entry: 0086eba4
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
               (int *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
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
  puVar4 = operator_new(0x50);
  local_60 = param_1 + 1;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[2] = (uint)param_2 | puVar4[2] & 1;
  local_6c = puVar4;
  local_68 = puVar4;
  local_5c = puVar4;
  if (param_4 == '\0') {
    iVar1 = param_3[1];
    if (puVar4 + 3 != (undefined4 *)0x0) {
      puVar4[3] = *(undefined4 *)(iVar1 + 0xc);
      local_2c = local_b0;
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
    param_2[1] = (int)local_5c;
    iVar1 = param_2[1];
    param_3 = (int *)param_3[1];
  }
  else {
    iVar1 = *param_3;
    if (puVar4 + 3 != (undefined4 *)0x0) {
      puVar4[3] = *(undefined4 *)(iVar1 + 0xc);
      local_44 = local_b0;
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
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
              (param_1,iVar1,param_3,0);
  }
  if (*param_3 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
              (param_1,iVar1,param_3,1);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return;
}


