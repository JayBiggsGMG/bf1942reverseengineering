/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findIS2_EENSM_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 008468e4
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findIS2_EENSM_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar6;
  longlong lVar5;
  
  iVar6 = __ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundIS2_EEPNSM_4nodeERKT_SQ_SQ_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if (iVar6 != param_2 + 4) {
    bVar4 = true;
    uVar1 = *param_3;
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar1) {
      uVar2 = uVar1 ^ *(uint *)(iVar6 + 0xc);
      bVar3 = false;
      if ((-1 < (longlong)((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar1) << 0x20)) &&
         (lVar5 = std::string::compare((string *)(param_3 + 1),(string *)(iVar6 + 0x10)),
         lVar5 << 0x20 < 0)) {
        bVar3 = true;
      }
      if (!bVar3) {
        bVar4 = false;
      }
    }
    if (!bVar4) {
      *param_1 = iVar6;
      return;
    }
  }
  *param_1 = param_2 + 4;
  return;
}


