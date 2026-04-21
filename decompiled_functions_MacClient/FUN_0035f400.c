/*
 * Program: Battlefield 1942
 * Function: FUN_0035f400
 * Entry: 0035f400
 * Naming: address-based
 */


void * FUN_0035f400(void *param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x14);
  if (*(uint *)((int)param_1 + 0x10) < uVar3) {
    uVar3 = *(uint *)((int)param_1 + 0x10);
  }
  pvVar2 = param_1;
  if (uVar3 != 0) {
    pvVar2 = _memcpy(*(void **)((int)param_1 + 0xc),*(void **)(*(int *)((int)param_1 + 0x1c) + 0x10)
                     ,uVar3);
    *(uint *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + uVar3;
    *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x10) =
         *(int *)(*(int *)((int)param_1 + 0x1c) + 0x10) + uVar3;
    *(uint *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + uVar3;
    *(uint *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) - uVar3;
    *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x14) =
         *(int *)(*(int *)((int)param_1 + 0x1c) + 0x14) - uVar3;
    iVar1 = *(int *)((int)param_1 + 0x1c);
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    }
  }
  return pvVar2;
}


