/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
 * Entry: 008c5e38
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
          (__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *param_1,__tree_node_base *param_2,char param_3,char param_4,allocator *param_5)

{
  int iVar3;
  int iVar4;
  undefined8 uVar1;
  ulong uVar5;
  undefined8 uVar2;
  allocator<std::pair<std::string_const,unsigned_short>> *this;
  __tree_node_base *p_Var6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_30;
  undefined1 auStack_28 [40];
  
  iVar3 = std::
          __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
          ::max_size();
  iVar4 = std::
          __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
          ::size();
  if (iVar4 == iVar3) {
    std::__msl_error("tree::insert length error");
  }
  uVar1 = std::
          __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
          ::node_alloc();
  uVar5 = std::
          __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
          ::node_alloc();
  uVar2 = std::
          allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>
          ::allocate(uVar5,(void *)0x1);
  local_30 = (uint)local_30._1_3_;
  __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEEC1EPSN_SP_SR_
            (auStack_28,uVar2,uVar1,local_30);
  iVar3 = __ZNK10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEEptEv
                    (auStack_28);
  this = (allocator<std::pair<std::string_const,unsigned_short>> *)
         std::
         __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
         ::alloc();
  std::allocator<std::pair<std::string_const,unsigned_short>>::construct
            (this,(allocator *)(iVar3 + 0xc),param_5);
  p_Var6 = (__tree_node_base *)
           __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE7releaseEv
                     (auStack_28);
  *(undefined4 *)(p_Var6 + 4) = 0;
  *(undefined4 *)p_Var6 = 0;
  std::__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>>*>::operator=
            ((__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>>*> *)(p_Var6 + 8),
             param_2);
  if (param_3 == '\0') {
    *(__tree_node_base **)(param_2 + 4) = p_Var6;
  }
  else {
    *(__tree_node_base **)param_2 = p_Var6;
  }
  piVar7 = (int *)std::
                  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                  ::sz();
  *piVar7 = *piVar7 + 1;
  puVar8 = (undefined4 *)
           std::
           __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::root();
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
            (p_Var6,(__tree_node_base *)*puVar8);
  if (param_4 != '\0') {
    puVar8 = (undefined4 *)
             std::
             __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::front(param_1);
    *puVar8 = p_Var6;
  }
  __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEED1Ev
            (auStack_28);
  return p_Var6;
}


