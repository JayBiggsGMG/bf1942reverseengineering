// Function: FUN_006ccae0
// Address: 006ccae0


undefined4 __fastcall FUN_006ccae0(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x90));
  if (*(char *)(param_1 + 0x90) != '\0') {
    FUN_006a5420();
    uVar1 = *(int *)(param_1 + 0x84) + 1;
    uVar1 = uVar1 & (4 < (int)uVar1) - 1;
    *(uint *)(param_1 + 0x84) = uVar1;
    if (uVar1 == *(uint *)(param_1 + 0x88)) {
      uVar1 = uVar1 + 1 & (4 < (int)(uVar1 + 1)) - 1;
      *(uint *)(param_1 + 0x84) = uVar1;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


