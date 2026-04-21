/*
 * Program: Battlefield 1942
 * Function: NvStripifier::GetSharedVertices
 * Entry: 00367080
 * Naming: semantic
 */


/* NvStripifier::GetSharedVertices(NvFaceInfo*, NvFaceInfo*, int*, int*) */

void NvStripifier::GetSharedVertices
               (NvFaceInfo *param_1,NvFaceInfo *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  *param_3 = -1;
  *param_4 = -1;
  iVar1 = *(int *)param_2;
  if (((iVar1 == *(int *)param_1) || (iVar1 == *(int *)(param_1 + 4))) ||
     (iVar1 == *(int *)(param_1 + 8))) {
    if (*param_3 != -1) {
      *param_4 = iVar1;
      return;
    }
    *param_3 = iVar1;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (((iVar1 == *(int *)param_1) || (iVar1 == *(int *)(param_1 + 4))) ||
     (iVar1 == *(int *)(param_1 + 8))) {
    if (*param_3 != -1) {
      *param_4 = iVar1;
      return;
    }
    *param_3 = iVar1;
  }
  iVar1 = *(int *)(param_2 + 8);
  if (((iVar1 != *(int *)param_1) && (iVar1 != *(int *)(param_1 + 4))) &&
     (iVar1 != *(int *)(param_1 + 8))) {
    return;
  }
  if (*param_3 == -1) {
    *param_3 = iVar1;
    return;
  }
  *param_4 = iVar1;
  return;
}


