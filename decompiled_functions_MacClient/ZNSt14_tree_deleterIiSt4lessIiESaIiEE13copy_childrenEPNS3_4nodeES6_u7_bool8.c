/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
 * Entry: 008d3528
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008d368c) */

void __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = (uint)param_2 | puVar1[2] & 1;
    if (param_4 == '\0') {
      if (puVar1 + 3 != (undefined4 *)0x0) {
        puVar1[3] = *(undefined4 *)(param_3[1] + 0xc);
      }
      param_2[1] = puVar1;
      param_3 = (int *)param_3[1];
    }
    else {
      if (puVar1 + 3 != (undefined4 *)0x0) {
        puVar1[3] = *(undefined4 *)(*param_3 + 0xc);
      }
      param_1[2] = (int)puVar1;
      *param_2 = puVar1;
      param_3 = (int *)*param_3;
    }
    if ((param_3[2] & 1U) == 0) {
      puVar1[2] = puVar1[2] & 0xfffffffe;
    }
    else {
      puVar1[2] = puVar1[2] | 1;
    }
    *param_1 = *param_1 + 1;
    if (param_3[1] != 0) {
      __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
                (param_1,puVar1,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
                (param_1,puVar1,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


