/*
 * Program: Battlefield 1942
 * Function: FUN_00014764
 * Entry: 00014764
 * Naming: address-based
 */


void FUN_00014764(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if ((uint)(iVar1 + *(int *)(param_1 + 0x98)) < *(uint *)(param_1 + 0x38)) {
    if (*(char *)(param_1 + 0xa0) == '\0') {
      *(int *)(param_1 + 0x90) = iVar1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x98);
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x98);
    }
    *(int *)(param_1 + 0x52) =
         (int)(((ulonglong)*(uint *)(param_1 + 0x98) /
               (((ulonglong)*(ushort *)(param_1 + 0x8c) << 0x20) >> 0x23)) /
              (ulonglong)*(ushort *)(param_1 + 0x80));
  }
  else {
    *(int *)(param_1 + 0x90) = iVar1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(int *)(param_1 + 0x52) =
         ((*(int *)(param_1 + 0x38) - iVar1) / (int)(uint)(*(ushort *)(param_1 + 0x8c) >> 3)) /
         (int)(uint)*(ushort *)(param_1 + 0x80);
    if (*(char *)(param_1 + 0x30) != '\0') {
      *(undefined1 *)(param_1 + 0xa0) = 1;
    }
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x90);
  return;
}


