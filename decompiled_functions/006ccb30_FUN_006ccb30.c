// Function: FUN_006ccb30
// Address: 006ccb30


undefined4 __fastcall FUN_006ccb30(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x90));
  if (*(char *)(param_1 + 0x90) != '\0') {
    FUN_006a5420();
    iVar1 = *(int *)(param_1 + 0x84) + -1;
    if (iVar1 < 0) {
      iVar1 = 4;
    }
    *(int *)(param_1 + 0x84) = iVar1;
    if (iVar1 == *(int *)(param_1 + 0x88)) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        iVar1 = 4;
      }
      *(int *)(param_1 + 0x84) = iVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


