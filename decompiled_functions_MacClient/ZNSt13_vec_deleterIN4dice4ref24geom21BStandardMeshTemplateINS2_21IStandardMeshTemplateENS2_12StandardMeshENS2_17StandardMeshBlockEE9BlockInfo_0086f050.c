/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE7grow_byEm
 * Entry: 0086f050
 * Naming: semantic
 */


longlong __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE7grow_byEm
                   (int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uStack0000001c;
  uint local_20 [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  local_20[0] = uVar1;
  uStack0000001c = param_2;
  if ((0xfffffff - (ulonglong)uVar1 & 0xffffffff) < (ulonglong)param_2) {
    std::__vector_common<(__bool8)1>::throw_length_error();
  }
  puVar2 = local_20;
  if (uVar1 < uStack0000001c) {
    puVar2 = &stack0x0000001c;
  }
  return (ulonglong)uVar1 + (ulonglong)*puVar2;
}


