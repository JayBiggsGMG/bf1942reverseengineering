/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
 * Entry: 00882c2c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00882dd0) */

void __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
               (int *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)param_2 | puVar2[2] & 1;
    if (param_4 == '\0') {
      iVar1 = param_3[1];
      if (puVar2 != (undefined4 *)0xfffffff4) {
        std::string::string((string *)(puVar2 + 3),(string *)(iVar1 + 0xc));
        puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
      }
      param_2[1] = (int)puVar2;
      iVar1 = param_2[1];
      param_3 = (int *)param_3[1];
    }
    else {
      iVar1 = *param_3;
      if (puVar2 != (undefined4 *)0xfffffff4) {
        std::string::string((string *)(puVar2 + 3),(string *)(iVar1 + 0xc));
        puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
      }
      param_1[2] = (int)puVar2;
      *param_2 = (int)puVar2;
      iVar1 = *param_2;
      param_3 = (int *)*param_3;
    }
    if ((longlong)(-((ulonglong)(uint)param_3[2] & 1) << 0x20) < 0) {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    }
    else {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
    }
    *param_1 = *param_1 + 1;
    if (param_3[1] != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
                (param_1,iVar1,param_3,0);
    }
    if (*param_3 != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
                (param_1,iVar1,param_3,1);
    }
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


