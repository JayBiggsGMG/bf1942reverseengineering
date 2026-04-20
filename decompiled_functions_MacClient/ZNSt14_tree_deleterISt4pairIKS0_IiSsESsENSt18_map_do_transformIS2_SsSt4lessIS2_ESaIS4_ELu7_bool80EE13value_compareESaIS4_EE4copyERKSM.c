/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4copyERKSM_
 * Entry: 008c2490
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008c25fc) */

void __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4copyERKSM_
               (longlong param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar2 = operator_new(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar1 = *(int *)(param_2 + 4);
    if (puVar2 + 3 != (undefined4 *)0x0) {
      puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
      std::string::string((string *)(puVar2 + 4),(string *)(iVar1 + 0x10));
      std::string::string((string *)(puVar2 + 7),(string *)(iVar1 + 0x1c));
    }
    __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EEC1ERKSL_RKSaIS4_E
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
      __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
                (&local_38,puVar2,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE13copy_childrenEPNSM_4nodeESP_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4swapERSM_
              (param_1,&local_38);
    std::
    __tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_38);
  }
  return;
}


