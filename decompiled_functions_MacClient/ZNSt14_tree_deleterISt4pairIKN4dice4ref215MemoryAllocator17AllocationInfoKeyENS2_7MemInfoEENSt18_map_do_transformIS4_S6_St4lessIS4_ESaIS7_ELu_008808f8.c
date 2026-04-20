/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
 * Entry: 008808f8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00880aac) */

void __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)param_2 | puVar2[2] & 1;
    if (param_4 == '\0') {
      iVar1 = param_3[1];
      if (puVar2 + 3 != (undefined4 *)0x0) {
        puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
        puVar2[4] = *(undefined4 *)(iVar1 + 0x10);
        puVar2[5] = *(undefined4 *)(iVar1 + 0x14);
        puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
        puVar2[7] = *(undefined4 *)(iVar1 + 0x1c);
        puVar2[8] = *(undefined4 *)(iVar1 + 0x20);
      }
      param_2[1] = puVar2;
      param_3 = (int *)param_3[1];
    }
    else {
      iVar1 = *param_3;
      if (puVar2 + 3 != (undefined4 *)0x0) {
        puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
        puVar2[4] = *(undefined4 *)(iVar1 + 0x10);
        puVar2[5] = *(undefined4 *)(iVar1 + 0x14);
        puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
        puVar2[7] = *(undefined4 *)(iVar1 + 0x1c);
        puVar2[8] = *(undefined4 *)(iVar1 + 0x20);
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
      __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
                (param_1,puVar2,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
                (param_1,puVar2,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


