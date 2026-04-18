// Function: FUN_006373b0
// Address: 006373b0


uint __thiscall FUN_006373b0(int param_1,undefined4 *param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  size_t _NewSize;
  undefined4 *puVar3;
  
  if ((param_3 != 0) &&
     ((*(uint *)(param_1 + 0x1c) == 0 ||
      (*(int *)(param_1 + 0x18) + param_3 <= *(uint *)(param_1 + 0x1c))))) {
    uVar2 = *(uint *)(param_1 + 0x14);
    if (uVar2 < *(int *)(param_1 + 0x18) + param_3) {
      if (uVar2 < param_3) {
        _NewSize = uVar2 + param_3 * 2;
        pvVar1 = *(void **)(param_1 + 0xc);
      }
      else {
        pvVar1 = *(void **)(param_1 + 0xc);
        _NewSize = uVar2 * 2;
      }
      pvVar1 = realloc(pvVar1,_NewSize);
      *(void **)(param_1 + 0xc) = pvVar1;
      *(size_t *)(param_1 + 0x14) = _NewSize;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18));
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    uVar2 = *(int *)(param_1 + 0x18) + param_3;
    if (*(uint *)(param_1 + 0x10) < uVar2) {
      *(uint *)(param_1 + 0x10) = uVar2;
    }
    *(uint *)(param_1 + 0x18) = uVar2;
    return param_3;
  }
  return 0;
}


