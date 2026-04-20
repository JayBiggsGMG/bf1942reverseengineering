/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
 * Entry: 008c2680
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008c281c) */

void __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)param_2 | puVar2[2] & 1;
    if (param_4 == '\0') {
      iVar1 = param_3[1];
      if (puVar2 + 3 != (undefined4 *)0x0) {
        puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
        std::string::string((string *)(puVar2 + 4),(string *)(iVar1 + 0x10));
        std::string::string((string *)(puVar2 + 7),(string *)(iVar1 + 0x1c));
      }
      param_2[1] = puVar2;
      param_3 = (int *)param_3[1];
    }
    else {
      iVar1 = *param_3;
      if (puVar2 + 3 != (undefined4 *)0x0) {
        puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
        std::string::string((string *)(puVar2 + 4),(string *)(iVar1 + 0x10));
        std::string::string((string *)(puVar2 + 7),(string *)(iVar1 + 0x1c));
      }
      param_1[2] = (int)puVar2;
      *param_2 = puVar2;
      param_3 = (int *)*param_3;
    }
    if ((param_3[2] & 1U) == 0) {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    else {
      puVar2[2] = puVar2[2] | 1;
    }
    *param_1 = *param_1 + 1;
    if (param_3[1] != 0) {
      __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
                (param_1,puVar2,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
                (param_1,puVar2,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


