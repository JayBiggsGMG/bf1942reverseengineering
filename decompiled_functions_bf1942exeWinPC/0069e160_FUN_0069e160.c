// Function: FUN_0069e160
// Address: 0069e160


undefined4 __fastcall FUN_0069e160(int param_1)

{
  undefined3 uVar1;
  
  uVar1 = (undefined3)((uint)*(int *)(param_1 + 0xbc) >> 8);
  if ((((*(char *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x14) + 0x28) == '\0') &&
       (uVar1 = (undefined3)((uint)*(int *)(param_1 + 0xc4) >> 8),
       *(char *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x14) + 0x28) == '\0')) &&
      (uVar1 = (undefined3)((uint)*(int *)(param_1 + 0xc0) >> 8),
      *(char *)(*(int *)(*(int *)(param_1 + 0xc0) + 0x14) + 0x28) == '\0')) &&
     (uVar1 = (undefined3)((uint)*(int *)(param_1 + 200) >> 8),
     *(char *)(*(int *)(*(int *)(param_1 + 200) + 0x14) + 0x28) == '\0')) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0xcc) >> 8),
                    *(char *)(*(int *)(*(int *)(param_1 + 0xcc) + 0x14) + 0x28) != '\0');
  }
  return CONCAT31(uVar1,1);
}


