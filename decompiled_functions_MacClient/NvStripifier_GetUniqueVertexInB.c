/*
 * Program: Battlefield 1942
 * Function: NvStripifier::GetUniqueVertexInB
 * Entry: 00366ff0
 * Naming: semantic
 */


/* NvStripifier::GetUniqueVertexInB(NvFaceInfo*, NvFaceInfo*) */

ulonglong NvStripifier::GetUniqueVertexInB(NvFaceInfo *param_1,NvFaceInfo *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)param_2;
  uVar2 = *(uint *)param_1;
  if (((uVar1 != uVar2) && (uVar1 != *(uint *)(param_1 + 4))) && (uVar1 != *(uint *)(param_1 + 8)))
  {
    return (ulonglong)uVar1;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (((uVar1 != uVar2) && (uVar1 != *(uint *)(param_1 + 4))) && (uVar1 != *(uint *)(param_1 + 8)))
  {
    return (ulonglong)uVar1;
  }
  uVar1 = *(uint *)(param_2 + 8);
  if (((uVar1 != uVar2) && (uVar1 != *(uint *)(param_1 + 4))) && (uVar1 != *(uint *)(param_1 + 8)))
  {
    return (ulonglong)uVar1;
  }
  return 0xffffffffffffffff;
}


