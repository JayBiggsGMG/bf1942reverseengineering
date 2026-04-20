/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
 * Entry: 0087eeb4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0087f078) */

void __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
               (int *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  puVar4 = operator_new(0x24);
  lVar3 = (longlong)(int)puVar4;
  if (lVar3 != 0) {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = (uint)param_2 | puVar4[2] & 1;
    if (param_4 == '\0') {
      uVar2 = (ulonglong)param_3[1];
      if (lVar3 + 0xc != 0) {
        std::string::string((string *)(lVar3 + 0xc),(string *)(param_3[1] + 0xc));
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC2ERKSN_RKSaIS6_E
                  (lVar3 + 0x18,uVar2 + 0x20,uVar2 + 0x18);
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
                  (lVar3 + 0x18,uVar2 + 0x18);
      }
      param_2[1] = puVar4;
      piVar1 = (int *)param_3[1];
    }
    else {
      uVar2 = (ulonglong)*param_3;
      if (lVar3 + 0xc != 0) {
        std::string::string((string *)(lVar3 + 0xc),(string *)(*param_3 + 0xc));
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC2ERKSN_RKSaIS6_E
                  (lVar3 + 0x18,uVar2 + 0x20,uVar2 + 0x18);
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
                  (lVar3 + 0x18,uVar2 + 0x18);
      }
      param_1[2] = (int)puVar4;
      *param_2 = puVar4;
      piVar1 = (int *)*param_3;
    }
    if ((piVar1[2] & 1U) == 0) {
      puVar4[2] = puVar4[2] & 0xfffffffe;
    }
    else {
      puVar4[2] = puVar4[2] | 1;
    }
    *param_1 = *param_1 + 1;
    if (piVar1[1] != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
                (param_1,puVar4,piVar1,0);
    }
    if (*piVar1 != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE13copy_childrenEPNSS_4nodeESV_u7__bool8
                (param_1,puVar4,piVar1,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


