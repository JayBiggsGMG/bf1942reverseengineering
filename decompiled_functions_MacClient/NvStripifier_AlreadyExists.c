/*
 * Program: Battlefield 1942
 * Function: NvStripifier::AlreadyExists
 * Entry: 00366858
 * Naming: semantic
 */


/* NvStripifier::AlreadyExists(NvFaceInfo*, std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&)
    */

undefined8 __thiscall
NvStripifier::AlreadyExists(NvStripifier *this,NvFaceInfo *param_1,vector *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  
  uVar2 = (ulonglong)*(uint *)(param_2 + 4);
  iVar3 = 0;
  while( true ) {
    if (uVar2 == 0) {
      return 0;
    }
    piVar1 = *(int **)(*(int *)param_2 + iVar3);
    if (((*(int *)param_1 == *piVar1) && (*(int *)(param_1 + 4) == piVar1[1])) &&
       (*(int *)(param_1 + 8) == piVar1[2])) break;
    iVar3 = iVar3 + 4;
    uVar2 = uVar2 - 1;
  }
  return 1;
}


