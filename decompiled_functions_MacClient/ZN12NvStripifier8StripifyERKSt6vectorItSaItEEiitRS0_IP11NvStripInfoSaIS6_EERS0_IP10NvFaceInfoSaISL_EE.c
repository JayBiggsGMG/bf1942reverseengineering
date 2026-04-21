/*
 * Program: Battlefield 1942
 * Function: __ZN12NvStripifier8StripifyERKSt6vectorItSaItEEiitRS0_IP11NvStripInfoSaIS6_EERS0_IP10NvFaceInfoSaISL_EE
 * Entry: 003689d8
 * Naming: semantic
 */


void __ZN12NvStripifier8StripifyERKSt6vectorItSaItEEiitRS0_IP11NvStripInfoSaIS6_EERS0_IP10NvFaceInfoSaISL_EE
               (NvStripifier *param_1,NvStripifier *param_2,int param_3,undefined4 param_4,
               ushort param_5,undefined8 param_6,undefined8 param_7)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  
  local_3c = param_3 + -6;
  *(float *)(param_1 + 0x14) = 0.0;
  piVar4 = &DAT_00924fc4;
  param_1[0x18] = (NvStripifier)0x1;
  if (DAT_00924fc4 < local_3c) {
    piVar4 = &local_3c;
  }
  *(int *)(param_1 + 0xc) = *piVar4;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  if (param_1 != param_2) {
    local_40 = local_40 & 0xffffff;
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::assign<unsigned_short_const*>
              (param_1,(ulonglong)*(uint *)param_2,
               (ulonglong)*(uint *)param_2 + ((ulonglong)*(uint *)(param_2 + 4) & 0x7fffffff) * 2,
               local_40);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  NvStripifier::BuildStripifyInfo(param_1,(vector *)&local_38,(vector *)&local_2c,param_5);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  __ZN12NvStripifier13FindAllStripsERSt6vectorIP11NvStripInfoSaIS2_EERS0_IP10NvFaceInfoSaIS7_EERS0_IP10NvEdgeInfoSaISM_EEi
            (param_1,&local_20,&local_38,&local_2c,10);
  __ZN12NvStripifier24SplitUpStripsAndOptimizeERSt6vectorIP11NvStripInfoSaIS2_EES5_RS0_IP10NvEdgeInfoSaIS7_EERS0_IP10NvFaceInfoSaISM_EE
            (param_1,&local_20,param_6,&local_2c,param_7);
  iVar7 = 0;
  for (uVar6 = 0; uVar6 < local_1c; uVar6 = uVar6 + 1) {
    pvVar3 = *(void **)(local_20 + iVar7);
    if (pvVar3 != (void *)0x0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar3 + 0xc));
      operator_delete(pvVar3);
    }
    iVar7 = iVar7 + 4;
  }
  iVar7 = 0;
  for (uVar6 = 0; uVar6 < local_28; uVar6 = uVar6 + 1) {
    puVar1 = *(uint **)(local_2c + iVar7);
    while (puVar5 = puVar1, puVar5 != (uint *)0x0) {
      if (puVar5[3] == uVar6) {
        puVar1 = (uint *)puVar5[5];
      }
      else {
        puVar1 = (uint *)puVar5[6];
      }
      uVar2 = *puVar5;
      *puVar5 = (uint)((ulonglong)uVar2 - 1);
      if ((ulonglong)uVar2 - 1 == 0) {
        operator_delete(puVar5);
      }
    }
    iVar7 = iVar7 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_20);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_38);
  return;
}


