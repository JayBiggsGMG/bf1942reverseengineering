/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE9find_leafIS2_EEPNSK_4nodeERKT_RSO_Ru7__bool8ST_
 * Entry: 008460cc
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE9find_leafIS2_EEPNSK_4nodeERKT_RSO_Ru7__bool8ST_
          (int param_1,string *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_3 = 0;
  puVar5 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar4 = (undefined4 *)(param_1 + 4);
  while (puVar5 != (undefined4 *)0x0) {
    bVar2 = true;
    lVar3 = std::string::compare(param_2,(string *)(puVar5 + 3));
    if (-1 < lVar3 << 0x20) {
      bVar1 = false;
      lVar3 = std::string::compare((string *)(puVar5 + 3),param_2);
      if (-1 < lVar3 << 0x20) {
        if (*(int *)(param_2 + 0xc) < (int)puVar5[6]) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    puVar4 = puVar5;
    if (bVar2) {
      puVar5 = (undefined4 *)*puVar5;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar5;
      puVar5 = (undefined4 *)puVar5[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar4;
}


