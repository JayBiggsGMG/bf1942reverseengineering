/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14find_or_insertIjSQ_EERSR_RKT_
 * Entry: 008e3b6c
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14find_or_insertIjSQ_EERSR_RKT_
              (undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  uint local_1c;
  uint local_18 [6];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE9find_leafIjEEPNSY_4nodeERKT_RS__Ru7__bool8Sb_
                    (param_1,param_2,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_2)) {
    local_18[0] = *param_2;
    local_1c = __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14insert_node_atEPNSY_4nodeEu7__bool8u7__bool8RKSR_
                         (param_1,uVar1,local_20,local_1f[0],local_18);
  }
  return local_1c + 0xc;
}


