/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
 * Entry: 0088986c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00889a00) */

void __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
               (int *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x24);
  lVar2 = (longlong)(int)puVar3;
  if (lVar2 != 0) {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = (uint)param_2 | puVar3[2] & 1;
    if (param_4 == '\0') {
      iVar1 = param_3[1];
      if (lVar2 + 0xc != 0) {
        std::string::string((string *)(lVar2 + 0xc),(string *)(iVar1 + 0xc));
        std::string::string((string *)(puVar3 + 6),(string *)(iVar1 + 0x18));
      }
      param_2[1] = puVar3;
      param_3 = (int *)param_3[1];
    }
    else {
      iVar1 = *param_3;
      if (lVar2 + 0xc != 0) {
        std::string::string((string *)(lVar2 + 0xc),(string *)(iVar1 + 0xc));
        std::string::string((string *)(puVar3 + 6),(string *)(iVar1 + 0x18));
      }
      param_1[2] = (int)puVar3;
      *param_2 = puVar3;
      param_3 = (int *)*param_3;
    }
    if ((param_3[2] & 1U) == 0) {
      puVar3[2] = puVar3[2] & 0xfffffffe;
    }
    else {
      puVar3[2] = puVar3[2] | 1;
    }
    *param_1 = *param_1 + 1;
    if (param_3[1] != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
                (param_1,puVar3,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE13copy_childrenEPNSL_4nodeESO_u7__bool8
                (param_1,puVar3,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


