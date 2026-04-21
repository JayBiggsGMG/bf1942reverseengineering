/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
 * Entry: 00890a90
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00890bf4) */

void __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x18);
  lVar1 = (longlong)(int)puVar2;
  if (lVar1 != 0) {
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)param_2 | puVar2[2] & 1;
    if (param_4 == '\0') {
      if (lVar1 + 0xc != 0) {
        std::string::string((string *)(lVar1 + 0xc),(string *)(param_3[1] + 0xc));
      }
      param_2[1] = puVar2;
      param_3 = (int *)param_3[1];
    }
    else {
      if (lVar1 + 0xc != 0) {
        std::string::string((string *)(lVar1 + 0xc),(string *)(*param_3 + 0xc));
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
      __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
                (param_1,puVar2,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
                (param_1,puVar2,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


