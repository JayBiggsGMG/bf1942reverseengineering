/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4copyERKS9_
 * Entry: 00882a70
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00882be8) */

void __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4copyERKS9_
               (undefined8 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar2 = operator_new(0x1c);
    if (puVar2 == (undefined4 *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar1 = *(int *)(param_2 + 4);
    if (puVar2 != (undefined4 *)0xfffffff4) {
      std::string::string((string *)(puVar2 + 3),(string *)(iVar1 + 0xc));
      puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
    }
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::__tree_deleter((allocator *)&local_38,(allocator *)((int)param_1 + 8));
    iVar1 = *(int *)(param_2 + 4);
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)&local_34 | puVar2[2] & 1;
    if ((longlong)(-((ulonglong)*(uint *)(iVar1 + 8) & 1) << 0x20) < 0) {
      puVar2[2] = puVar2[2] | 1;
    }
    else {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    local_38 = 1;
    local_34 = puVar2;
    local_30 = puVar2;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
                (&local_38,puVar2,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE13copy_childrenEPNS9_4nodeESM_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4swapERS9_
              (param_1,&local_38);
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)&local_38);
  }
  return;
}


