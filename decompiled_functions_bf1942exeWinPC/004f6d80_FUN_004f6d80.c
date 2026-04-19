// Function: FUN_004f6d80
// Address: 004f6d80


void __fastcall FUN_004f6d80(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 1000) != -1) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    if (iVar1 != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x4c) + 0x52c) != '\0') {
        *(ushort *)(param_1 + 0x416) =
             *(ushort *)(param_1 + 0x416) ^
             ((ushort)*(byte *)(param_1 + 0x594) << 8 ^ *(ushort *)(param_1 + 0x416)) & 0x1f00;
        return;
      }
      *(byte *)(param_1 + 0x417) = *(byte *)(param_1 + 0x417) & 0xe0;
    }
  }
  return;
}


