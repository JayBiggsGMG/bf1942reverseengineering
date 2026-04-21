/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4copyERKSS_
 * Entry: 0087ec78
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0087edf8) */

void __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4copyERKSS_
               (longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *puVar4;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar4 = operator_new(0x24);
    lVar3 = (longlong)(int)puVar4;
    if (lVar3 == 0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    uVar2 = (ulonglong)*(uint *)(param_2 + 4);
    if (lVar3 + 0xc != 0) {
      std::string::string((string *)(lVar3 + 0xc),(string *)(*(uint *)(param_2 + 4) + 0xc));
      __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC2ERKSN_RKSaIS6_E
                (lVar3 + 0x18,uVar2 + 0x20,uVar2 + 0x18);
      __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
                (lVar3 + 0x18,uVar2 + 0x18);
    }
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EEC1ERKSR_RKSaISM_E
              (&local_38,param_1 + 8,param_1);
    iVar1 = *(int *)(param_2 + 4);
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = (uint)&local_34 | puVar4[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar4[2] = puVar4[2] & 0xfffffffe;
    }
    else {
      puVar4[2] = puVar4[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar4;
    local_30 = puVar4;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
                (&local_38,puVar4,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4swapERSS_
              (param_1,&local_38);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EED1Ev
              (&local_38);
  }
  return;
}


