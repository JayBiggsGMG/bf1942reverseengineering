/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 00845ef0
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,string *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar4;
  longlong lVar3;
  
  iVar4 = __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14do_lower_boundIS2_EEPNSK_4nodeERKT_SO_SO_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if (iVar4 != param_2 + 4) {
    bVar2 = true;
    lVar3 = std::string::compare(param_3,(string *)(iVar4 + 0xc));
    if (-1 < lVar3 << 0x20) {
      bVar1 = false;
      lVar3 = std::string::compare((string *)(iVar4 + 0xc),param_3);
      if ((-1 < lVar3 << 0x20) && (*(int *)(param_3 + 0xc) < *(int *)(iVar4 + 0x18))) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (!bVar2) {
      *param_1 = iVar4;
      return;
    }
  }
  *param_1 = param_2 + 4;
  return;
}


