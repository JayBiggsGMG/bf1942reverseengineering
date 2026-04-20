/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
 * Entry: 00824df4
 * Naming: semantic
 */


void __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,string *param_4)

{
  undefined8 uVar1;
  ulong uVar3;
  undefined8 uVar2;
  int iVar4;
  allocator<std::string> *this;
  int *piVar5;
  uint local_30;
  undefined1 auStack_28 [40];
  
  uVar1 = std::__list_deleter<std::string,std::allocator<std::string>>::node_alloc();
  uVar3 = std::__list_deleter<std::string,std::allocator<std::string>>::node_alloc();
  uVar2 = std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>::
          allocate(uVar3,(void *)0x1);
  local_30 = (uint)local_30._1_3_;
  __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEEC1EPS6_S8_SK_
            (auStack_28,uVar2,uVar1,local_30);
  iVar4 = __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEEptEv
                    (auStack_28);
  this = (allocator<std::string> *)
         std::__list_deleter<std::string,std::allocator<std::string>>::alloc();
  std::allocator<std::string>::construct(this,(string *)(iVar4 + 8),param_4);
  uVar1 = __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE7releaseEv
                    (auStack_28);
  uVar2 = __ZNSt14__list_deleterISsSaISsEE18__iterator2pointerERNS2_16generic_iteratorILu7__bool80EEE
                    (param_3);
  __ZNSt14__list_deleterISsSaISsEE12insert_nodesEPNS2_9node_baseES5_S5_(uVar2,uVar1,uVar1);
  piVar5 = (int *)std::__list_deleter<std::string,std::allocator<std::string>>::sz();
  *piVar5 = *piVar5 + 1;
  __ZNSt14__list_deleterISsSaISsEE18__pointer2iteratorEPNS2_4nodeE(param_1,uVar1);
  __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEED1Ev
            (auStack_28);
  return;
}


