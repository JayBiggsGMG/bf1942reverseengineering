/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4copyERKS4_
 * Entry: 008908bc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00890a0c) */

void __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4copyERKS4_(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar3;
  longlong lVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar3 = operator_new(0x18);
    if ((longlong)(int)puVar3 == 0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    lVar2 = (longlong)(int)puVar3 + 0xc;
    if (lVar2 != 0) {
      std::string::string((string *)lVar2,(string *)(*(int *)(param_2 + 4) + 0xc));
    }
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
    __tree_deleter((allocator *)&local_38,(allocator *)((int)param_1 + 8));
    iVar1 = *(int *)(param_2 + 4);
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = (uint)&local_34 | puVar3[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar3[2] = puVar3[2] & 0xfffffffe;
    }
    else {
      puVar3[2] = puVar3[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar3;
    local_30 = puVar3;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
                (&local_38,puVar3,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISsSt4lessISsESaISsEE13copy_childrenEPNS4_4nodeES7_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4swapERS4_(param_1,&local_38);
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
    ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>
                     *)&local_38);
  }
  return;
}


