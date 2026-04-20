/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
 * Entry: 0087ea80
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0087ebe8) */

void __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
               (longlong param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar2 = operator_new(0x20);
    if ((longlong)(int)puVar2 == 0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar1 = *(int *)(param_2 + 4);
    lVar3 = (longlong)(int)puVar2 + 0xc;
    if (lVar3 != 0) {
      std::string::string((string *)lVar3,(string *)(iVar1 + 0xc));
      puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
      puVar2[7] = *(undefined4 *)(iVar1 + 0x1c);
    }
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC1ERKSN_RKSaIS6_E
              (&local_38,param_1 + 8,param_1);
    iVar1 = *(int *)(param_2 + 4);
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)&local_34 | puVar2[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    else {
      puVar2[2] = puVar2[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar2;
    local_30 = puVar2;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_38,puVar2,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4swapERSO_
              (param_1,&local_38);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_38);
  }
  return;
}


