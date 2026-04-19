// Function: FUN_004679e0
// Address: 004679e0


void __fastcall FUN_004679e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00484960();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x38));
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0xa9) == '\0') {
        *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88) =
             *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x84);
        *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88);
      }
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd4);
      (**(code **)(*DAT_0095f8d4 + 0x58))(iVar1,*(undefined4 *)(param_1 + 0xd4));
      *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x18) = *(undefined4 *)(param_1 + 0xd4);
    }
  }
  return;
}


