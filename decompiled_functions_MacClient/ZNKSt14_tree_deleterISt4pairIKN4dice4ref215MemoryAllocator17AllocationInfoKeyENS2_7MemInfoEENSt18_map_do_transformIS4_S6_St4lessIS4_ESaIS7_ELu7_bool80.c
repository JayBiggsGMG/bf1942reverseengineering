/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIS4_EENSP_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 0088041c
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIS4_EENSP_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = __ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIS4_EEPNSP_4nodeERKT_ST_ST_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if (iVar3 != param_2 + 4) {
    uVar1 = *(uint *)(iVar3 + 0xc);
    if (*param_3 == uVar1) {
      iVar2 = *(uint *)(iVar3 + 0x10) << (int)LZCOUNT(*(uint *)(iVar3 + 0x10) ^ param_3[1]);
    }
    else {
      iVar2 = uVar1 << (int)LZCOUNT(uVar1 ^ *param_3);
    }
    if (-1 < iVar2) {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = param_2 + 4;
  return;
}


